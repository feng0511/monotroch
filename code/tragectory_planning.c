/*
 * tragectory_planning.c
 *
 *  Created on: 2025閿熸枻鎷�4閿熸枻鎷�24閿熸枻鎷�
 *      Author: yuan
 */

#include "tragectory_planning.h"

Beacon beacons[MAX_BEACONS];
Turn_info turn_info;
int num_beacons = 0;
float distance_matrix[MAX_BEACONS][MAX_BEACONS];  // 閿熸枻鎷烽敓鐭鎷烽敓鏂ゆ嫹閿熼ズ闈╂嫹閿熸枻鎷�
Path paths[MAX_PERMUTATIONS];  // 閿熸枻鎷锋�侀閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷烽敓鍙尅鎷烽敓鏂ゆ嫹璺敓鏂ゆ嫹
Path best_combined_show;

void polar_to_cartesian(Beacon *b) {
    b->x = b->r * cosf(b->theta);  // 浣块敓鏂ゆ嫹cosf閿熸枻鎷烽敓鏂ゆ嫹閿熼ズ鐚存嫹閿熸枻鎷�
    b->y = b->r * sinf(b->theta);
}


float calc_distance(Beacon a, Beacon b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    return sqrtf(dx*dx + dy*dy);
}

void init_distances() {
    for (int i = 0; i < num_beacons; i++) {
        for (int j = 0; j < num_beacons; j++) {
            distance_matrix[i][j] = (i == j) ? 0 : calc_distance(beacons[i], beacons[j]);
        }
    }
}

float path_total_dist(int order[]) {
    if (num_beacons == 0) return 0;
    float dist = beacons[order[0]-1].r;
    for (int i = 0; i < num_beacons-1; i++) {
        dist += distance_matrix[order[i]-1][order[i+1]-1];
    }
    return dist;
}

float path_total_angle(int order[]) {
    if (num_beacons == 0) return 0.0f;

    float total = 0.0f;
    float prev_angle = PI / 2.0f;  // 閿熸枻鎷峰閿熸枻鎷烽敓鏂ゆ嫹90閿熸枻鎷�

    // 鍘熼敓濮愬埌閿熸枻鎷蜂竴閿熸枻鎷烽敓鑴氭唻鎷�
    if (num_beacons >= 1) {
        Beacon first = beacons[order[0]-1];
        float curr_angle = atan2f(first.y, first.x);
        float diff = fabsf(curr_angle - prev_angle);
        if (diff > PI) diff = 2*PI - diff;
        total += diff;
        prev_angle = curr_angle;
    }

    // 閿熻剼鎲嬫嫹閿熼樁顏庢嫹閿燂拷
    for (int i = 0; i < num_beacons-1; i++) {
        Beacon from = beacons[order[i]-1];
        Beacon to = beacons[order[i+1]-1];
        float dx = to.x - from.x;
        float dy = to.y - from.y;
        float curr_angle = atan2f(dy, dx);

        float diff = fabsf(curr_angle - prev_angle);
        if (diff > PI) diff = 2*PI - diff;
        total += diff;
        prev_angle = curr_angle;
    }

    return total * (180.0f / PI);  // 杞负閿熻璁规嫹
}

float calc_first_cx_diff(int order[]) {
    if (num_beacons == 0) return 0.0f;

    Beacon first = beacons[order[0]-1];
    return fabsf(first.cx - mono_beacon.dynamic_mid_line)>turn_info.diff_dead_zone?fabsf(first.cx - mono_beacon.dynamic_mid_line):0;
}

void generate_permutations(int *ids, int n) {
    int c[MAX_BEACONS] = {0};
    int i = 0, perm_idx = 0;

    // 閿熸枻鎷峰璺敓鏂ゆ嫹閿熻姤鍌�
    for (int j = 0; j < n; j++) paths[perm_idx].order[j] = ids[j];
    paths[perm_idx].total_dist = path_total_dist(paths[perm_idx].order);
    paths[perm_idx].total_angle = path_total_angle(paths[perm_idx].order);
    paths[perm_idx].first_cx_diff = calc_first_cx_diff(paths[perm_idx].order);
    perm_idx++;

    while (i < n) {
        if (c[i] < i) {
            int swap_idx = (i % 2) ? 0 : c[i];
            int temp = ids[swap_idx];
            ids[swap_idx] = ids[i];
            ids[i] = temp;

            // 閿熻姤鍌ㄩ敓鏂ゆ嫹閿熸枻鎷烽敓鏂ゆ嫹
            for (int j = 0; j < n; j++) paths[perm_idx].order[j] = ids[j];
            paths[perm_idx].total_dist = path_total_dist(paths[perm_idx].order);
            paths[perm_idx].total_angle = path_total_angle(paths[perm_idx].order);
            paths[perm_idx].first_cx_diff = calc_first_cx_diff(paths[perm_idx].order);
            perm_idx++;

            c[i]++;
            i = 0;
        } else {
            c[i] = 0;
            i++;
        }
    }
}

//void input_beacons(ImageInfo* imageinfo)
//{
//    num_beacons = imageinfo->numContours > MAX_BEACONS ? MAX_BEACONS : imageinfo->numContours;
////    for(int i=0; i< MAX_BEACONS; i++){
////        beacons[i].id = 0;
////        beacons[i].r = 0;
////        beacons[i].theta = 0;
////        beacons[i].x = 0;
////        beacons[i].y = 0;
////    }
//    for (int i = 0; i < num_beacons; i++) {
//        beacons[i].r = imageinfo->contour_filter[i].distance;
//        beacons[i].theta = imageinfo->contour_filter[i].angle;
//        beacons[i].theta *= PI/180;  // 閿熻璁规嫹杞敓鏂ゆ嫹閿熸枻鎷�
//        polar_to_cartesian(&beacons[i]);
//        beacons[i].id = i+1;        // 閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷烽『閿熸枻鎷烽敓鏂ゆ嫹閿熺祤D
//    }
//}
void input_beacons(ImageInfo* imageinfo)
{
    num_beacons = imageinfo->numContours > MAX_BEACONS ? MAX_BEACONS : imageinfo->numContours;
//    for(int i=0; i< MAX_BEACONS; i++){
//        beacons[i].id = 0;
//        beacons[i].r = 0;
//        beacons[i].theta = 0;
//        beacons[i].x = 0;
//        beacons[i].y = 0;
//    }
    for (int i = 0; i < num_beacons; i++) {
//        beacons[i].x = imageinfo->contour_filter[i].x;
//        beacons[i].y = imageinfo->contour_filter[i].y;
        beacons[i].r = imageinfo->contour_filter[i].distance;
        beacons[i].theta = imageinfo->contour_filter[i].angle;
        beacons[i].theta *= DEG2RAD;  // 閿熻璁规嫹杞敓鏂ゆ嫹閿熸枻鎷�
        beacons[i].cx = imageinfo->contour_filter[i].cx;
        beacons[i].cy = imageinfo->contour_filter[i].cy;
        polar_to_cartesian(&beacons[i]);
        beacons[i].id = i+1;        // 閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷烽『閿熸枻鎷烽敓鏂ゆ嫹閿熺祤D
    }
}

void tragectory_planning_update(ImageInfo* imageinfo, Turn_info* turn_info)
{
    input_beacons(imageinfo);
//    printf("\n閿熻姤鍌ㄩ敓鏂ゆ嫹閿熻剼鎲嬫嫹閿熸枻鎷烽敓杈冾澁鎷烽敓绲搉");
//    printf("ID\t閿熸枻鎷烽敓鏂ゆ嫹(m)\t閿熻璁规嫹(閿熸枻鎷�)\tX閿熸枻鎷烽敓鏂ゆ嫹\tY閿熸枻鎷烽敓鏂ゆ嫹\tcx\tcy\n");
//    for (int i = 0; i < num_beacons; i++) {
//        printf("%d\t%.2f\t%.2f\t\t%.2f\t%.2f\t%.2f\t%.2f\n",
//            beacons[i].id,
//            beacons[i].r,
//            beacons[i].theta * RAD2DEG,
//            beacons[i].x,
//            beacons[i].y,
//            beacons[i].cx,
//            beacons[i].cy);
//    }
    init_distances();

    int ids[MAX_BEACONS];
    for (int i = 0; i < num_beacons; i++)
        ids[i] = i+1;

    int num_perms = 1;
    for (int i = 2; i <= num_beacons; i++)
        num_perms *= i;

    generate_permutations(ids, num_beacons);

    float min_dist = paths[0].total_dist;
    float max_dist = paths[0].total_dist;
    float min_angle = paths[0].total_angle;
    float max_angle = paths[0].total_angle;
    float min_first_cx_diff = paths[0].first_cx_diff;
    float max_first_cx_diff = paths[0].first_cx_diff;

    for (int i = 1; i < num_perms; i++) {
        if (paths[i].total_dist < min_dist) min_dist = paths[i].total_dist;
        if (paths[i].total_dist > max_dist) max_dist = paths[i].total_dist;
        if (paths[i].total_angle < min_angle) min_angle = paths[i].total_angle;
        if (paths[i].total_angle > max_angle) max_angle = paths[i].total_angle;
        if (paths[i].first_cx_diff < min_first_cx_diff) min_first_cx_diff = paths[i].first_cx_diff;
        if (paths[i].first_cx_diff > max_first_cx_diff) max_first_cx_diff = paths[i].first_cx_diff;
    }

    // 閿熸枻鎷烽敓鏂ゆ嫹閿熸鐚存嫹閿熸枻鎷烽敓鏂ゆ嫹璺敓鏂ゆ嫹閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷锋寚閿熸枻鎷锋潈閿熸埅鍙鎷烽敓鏂ゆ嫹
//    float weight_dist = 0.25;    // 閿熸澃鎾呮嫹閿熸枻鎷锋潈閿熸枻鎷�
//    float weight_angle = 0.25;   // 閿熸枻鎷疯浆閿熸枻鎷锋潈閿熸枻鎷�
//    float weight_first_cx_diff = 0.5; // 閿熸枻鎷蜂竴閿熸枻鎷疯矾閿熸枻鎷穋x閿熸枻鎷峰�兼潈閿熸枻鎷�

    Path *best_combined = &paths[0];
    float min_combined = 1e9;
    float combined =1e9 ;
    for (int i = 0; i < num_perms; i++) {
        // 閿熸枻鎷蜂竴閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷锋寚閿熺枼鍒癧0,1]閿熸枻鎷峰洿
        float norm_dist = (max_dist != min_dist) ?
            (paths[i].total_dist - min_dist) / (max_dist - min_dist) : 0.0;
        float norm_angle = (max_angle != min_angle) ?
            (paths[i].total_angle - min_angle) / (max_angle - min_angle) : 0.0;
        float norm_first_cx_diff = (max_first_cx_diff != min_first_cx_diff) ?
            (paths[i].first_cx_diff - min_first_cx_diff) / (max_first_cx_diff - min_first_cx_diff) : 0.0;

        // 閿熸枻鎷烽敓鏂ゆ嫹閿熸鐚存嫹閿熸枻鎷烽敓琛楋綇鎷疯秺灏忚秺閿熺煫锝忔嫹
        if(imageinfo->last_numContours==0)
        {
            combined = turn_info->weight_dist * norm_dist
                           + turn_info->weight_angle * norm_angle;
        }
        else
        {
            combined = turn_info->weight_dist * norm_dist
                           + turn_info->weight_angle * norm_angle
                           + turn_info->weight_first_cx_diff * norm_first_cx_diff;
        }
        if (combined < min_combined) {
            min_combined = combined;
            best_combined = &paths[i];
        }
    }
    best_combined_show=*best_combined;
    // 閿熸彮绛规嫹閿熸枻鎷烽敓鏂ゆ嫹鎸囬敓鏂ゆ嫹閿熸枻鎷烽敓鏂ゆ嫹閿熼摪鍑ゆ嫹閿燂拷
//    Path min_dist_path = paths[0];
//    Path min_angle_path = paths[0];
//    Path min_first_cx_diff_path = paths[0];
//
//    for (int i = 1; i < num_perms; i++) {
//        if (paths[i].total_dist < min_dist_path.total_dist) min_dist_path = paths[i];
//        if (paths[i].total_angle < min_angle_path.total_angle) min_angle_path = paths[i];
//        if (paths[i].first_cx_diff < min_first_cx_diff_path.first_cx_diff) min_first_cx_diff_path = paths[i];
//    }

//    // 閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷�
//    printf("\n閿熸枻鎷峰徆閿熸枻鎷烽敓閾板嚖鎷烽敓鏂ゆ嫹閿燂拷");
//    for (int i = 0; i < num_beacons; i++) printf("%d閿熸枻鎷�", min_dist_path.order[i]);
//    printf("閿熸澃鎾呮嫹閿熸枻鎷�: %.2f閿熼樁锝忔嫹閿熸枻鎷疯浆閿熸枻鎷峰祵閿燂拷: %.2f閿熼ズ锝忔嫹閿熸枻鎷蜂竴閿熸枻鎷疯矾閿熸枻鎷穋x閿熸枻鎷峰��: %.2f\n",
//           min_dist_path.total_dist, min_dist_path.total_angle, min_dist_path.first_cx_diff);
//
//    printf("閿熸枻鎷峰皬杞敓鏂ゆ嫹璺敓鏂ゆ嫹閿熸枻鎷�");
//    for (int i = 0; i < num_beacons; i++) printf("%d閿熸枻鎷�", min_angle_path.order[i]);
//    printf("閿熸枻鎷疯浆閿熸枻鎷峰祵閿燂拷: %.2f閿熼ズ锝忔嫹閿熸澃鎾呮嫹閿熸枻鎷�: %.2f閿熼樁锝忔嫹閿熸枻鎷蜂竴閿熸枻鎷疯矾閿熸枻鎷穋x閿熸枻鎷峰��: %.2f\n",
//           min_angle_path.total_angle, min_angle_path.total_dist, min_angle_path.first_cx_diff);
//
//    printf("閿熸枻鎷峰皬閿熸枻鎷蜂竴閿熸枻鎷疯矾閿熸枻鎷穋x閿熸枻鎷峰�艰矾閿熸枻鎷烽敓鏂ゆ嫹");
//    for (int i = 0; i < num_beacons; i++) printf("%d閿熸枻鎷�", min_first_cx_diff_path.order[i]);
//    printf("閿熸枻鎷蜂竴閿熸枻鎷疯矾閿熸枻鎷穋x閿熸枻鎷峰��: %.2f閿熸枻鎷烽敓鏉版拝鎷烽敓鏂ゆ嫹: %.2f閿熼樁锝忔嫹閿熸枻鎷疯浆閿熸枻鎷峰祵閿燂拷: %.2f閿熸枻鎷穃n",
//           min_first_cx_diff_path.first_cx_diff, min_first_cx_diff_path.total_dist, min_first_cx_diff_path.total_angle);
//
//    printf("閿熸鐚存嫹閿熸枻鎷烽敓鏂ゆ嫹璺敓鏂ゆ嫹閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷锋潈閿熸枻鎷�%.1f閿熸枻鎷烽敓瑙掕鎷锋潈閿熸枻鎷�%.1f閿熸枻鎷烽敓鏂ゆ嫹涓�閿熸枻鎷疯矾閿熸枻鎷穋x閿熸枻鎷峰�兼潈閿熸枻鎷�%.1f閿熸枻鎷烽敓鏂ゆ嫹",
//           weight_dist, weight_angle, weight_first_cx_diff);
//    for (int i = 0; i < num_beacons; i++) printf("%d閿熸枻鎷�", best_combined->order[i]);
//    printf("閿熸澃鎾呮嫹閿熸枻鎷�: %.2f閿熼樁锝忔嫹閿熸枻鎷疯浆閿熸枻鎷峰祵閿燂拷: %.2f閿熼ズ锝忔嫹閿熸枻鎷蜂竴閿熸枻鎷疯矾閿熸枻鎷穋x閿熸枻鎷峰��: %.2f\n",
//           best_combined->total_dist, best_combined->total_angle, best_combined->first_cx_diff);
//
//    // 杞敓鏂ゆ嫹閿熸枻鎷烽敓鍙鎷�
//    printf("\n杞敓鏂ゆ嫹閿熸枻鎷烽敓鍙柇锝忔嫹閿熸枻鎷烽敓鏂ゆ嫹閿熸鐚存嫹閿熸枻鎷烽敓鏂ゆ嫹璺敓鏂ゆ嫹閿熸枻鎷烽敓鏂ゆ嫹\n");
//     float prev_heading = PI / 2.0; // 閿熸枻鎷峰閿熸枻鎷烽敓鏂ゆ嫹90閿熼ズ锝忔嫹閿熸枻鎷烽敓鏂ゆ嫹
//
//     // 閿熸枻鎷烽敓鏂ゆ嫹閿熺粸纭锋嫹閿熸枻鎷烽敓鎻紮鎷烽敓鏂ゆ嫹鐤熼敓渚ョ尨鎷烽敓娲ワ紙鏂ゆ嫹閿熸枻鎷烽敓閾拌鎷烽敓鏂ゆ嫹绀洪敓鏂ゆ嫹
//     int current_id = best_combined->order[0] - 1;
//     Beacon current = beacons[current_id];
//     float current_dir = atan2(current.y, current.x);
//
//     float diff = current_dir - prev_heading;
//     if (diff > PI) diff -= 2*PI;
//     else if (diff < -PI) diff += 2*PI;
//
//     prev_heading = current_dir;
//
//
//     // 鍙敓鏂ゆ嫹閿熸枻鎷烽敓鎻紮鎷烽敓鏂ゆ嫹閿熸枻鎷疯瘷閿熸枻鎷烽敓鏂ゆ嫹鐤熼敓鏂ゆ嫹杞敓鏂ゆ嫹
//     if (num_beacons >= 2) {
//         int current_id = best_combined->order[1] - 1;
//         Beacon current = beacons[current_id];
//         int prev_id = best_combined->order[0] - 1;
//         Beacon prev = beacons[prev_id];
//         float current_dir = atan2(current.y - prev.y, current.x - prev.x);
//
//         float diff = current_dir - prev_heading;
//         if (diff > PI) diff -= 2*PI;
//         else if (diff < -PI) diff += 2*PI;
//
//        //  turn_info->next_beacon=best_combined->order[0];
////         printf("閿熸枻鎷烽敓鑴氭唻鎷�%d閿熸枻鎷烽敓鑴氭唻鎷�%d: ", best_combined->order[0], best_combined->order[1]);
//         if (diff >= 0) {
//            //  turn_info->track_flag=left;
//            printf("閿熸枻鎷烽敓鏂ゆ嫹\n");
//         } else {
//            //  turn_info->track_flag=right;
//            printf("閿熸枻鎷烽敓鏂ゆ嫹\n");
//         }
//     }

     float prev_heading = PI / 2.0; // 閿熸枻鎷峰閿熸枻鎷烽敓鏂ゆ嫹90閿熼ズ锝忔嫹閿熸枻鎷烽敓鏂ゆ嫹

     // 閿熸枻鎷烽敓鏂ゆ嫹閿熺粸纭锋嫹閿熸枻鎷烽敓鎻紮鎷烽敓鏂ゆ嫹鐤熼敓渚ョ尨鎷烽敓娲ワ紙鏂ゆ嫹閿熸枻鎷烽敓閾拌鎷烽敓鏂ゆ嫹绀洪敓鏂ゆ嫹
     int current_id = best_combined->order[0] - 1;
     Beacon current = beacons[current_id];
     float current_dir = atan2(current.y, current.x);

     float diff = current_dir - prev_heading;
     if (diff > PI) diff -= 2*PI;
     else if (diff < -PI) diff += 2*PI;

     prev_heading = current_dir;


     // 鍙敓鏂ゆ嫹閿熸枻鎷烽敓鎻紮鎷烽敓鏂ゆ嫹閿熸枻鎷疯瘷閿熸枻鎷烽敓鏂ゆ嫹鐤熼敓鏂ゆ嫹杞敓鏂ゆ嫹
     turn_info->next_beacon=best_combined->order[0];

     // 淇濆瓨褰撳墠鐩爣鍧愭爣
     int idx = turn_info->next_beacon - 1;  // 1-based 鈫� 0-based
     turn_info->cx = imageinfo->contour_filter[idx].cx;
     turn_info->cy = imageinfo->contour_filter[idx].cy;

     if (num_beacons >= 2&&turn_info->cy < mono_beacon.track_threshold) {
         int current_id = best_combined->order[1] - 1;
         Beacon current = beacons[current_id];
         int prev_id = best_combined->order[0] - 1;
         Beacon prev = beacons[prev_id];
         float current_dir = atan2(current.y - prev.y, current.x - prev.x);

         float diff = current_dir - prev_heading;
         if (diff > PI) diff -= 2*PI;
         else if (diff < -PI) diff += 2*PI;

//         printf("閿熸枻鎷烽敓鑴氭唻鎷�%d閿熸枻鎷烽敓鑴氭唻鎷�%d: ", best_combined->order[0], best_combined->order[1]);
         if (diff >= 0) {
             turn_info->track_flag=left;
//             printf("閿熸枻鎷烽敓鏂ゆ嫹\n");
         } else {
             turn_info->track_flag=right;
//             printf("閿熸枻鎷烽敓鏂ゆ嫹\n");
         }
     }

}
//int main() {
//    input_beacons();
//    if (num_beacons == 0) {
//        printf("閿熸枻鎷烽敓鑴氭唻鎷烽敓鏂ゆ嫹閿熸枻鎷疯�勵摙n");
//        return 0;
//    }
//
//    printf("\n閿熻剼鎲嬫嫹鎾囬敓鏂ゆ嫹閿熸枻鎷烽敓绲搉");
//    for (int i = 0; i < num_beacons; i++) {
//        Beacon b = beacons[i];
//        printf("閿熸枻鎷风墰閿燂拷%d閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷烽敓鏂ゆ嫹%.2f閿熼樁锝忔嫹閿熸枻鎷烽敓瑙掞綇鎷�%.2f閿熼ズ锝忔嫹閿熸枻鎷烽敓鏂ゆ嫹x閿熸枻鎷�%.2f閿熼樁锝忔嫹閿熸枻鎷烽敓鏂ゆ嫹y閿熸枻鎷�%.2f閿熸枻鎷穃n",
//                b.id, b.r, b.theta * (180.0 / PI), b.x, b.y);
//    }
//
//    init_distances();
//
//    int ids[MAX_BEACONS];
//    for (int i = 0; i < num_beacons; i++)
//        ids[i] = i+1;
//
//    int num_perms = 1;
//    for (int i = 2; i <= num_beacons; i++)
//        num_perms *= i;
//
//    Path *paths = malloc(num_perms * sizeof(Path));
//    int index = 0;
//    generate_permutations(ids, 0, num_beacons-1, paths, &index);
//
//    Path min_dist_path = paths[0];
//    Path min_angle_path = paths[0];
//    for (int i = 1; i < num_perms; i++) {
//        if (paths[i].total_dist < min_dist_path.total_dist) min_dist_path = paths[i];
//        if (paths[i].total_angle < min_angle_path.total_angle) min_angle_path = paths[i];
//    }
//
//    // 閿熸枻鎷烽敓鏂ゆ嫹閿熸澃鎾呮嫹閿熸枻鎷烽敓鏂ゆ嫹閿熼樁顏庢嫹鍫戦敓鏂ゆ嫹閿熷彨鈽呮嫹閿熸枻鎷峰��
//    double min_dist = min_dist_path.total_dist;
//    double max_dist = min_dist_path.total_dist;
//    double min_angle = min_angle_path.total_angle;
//    double max_angle = min_angle_path.total_angle;
//    for (int i = 0; i < num_perms; i++) {
//        if (paths[i].total_dist < min_dist) min_dist = paths[i].total_dist;
//        if (paths[i].total_dist > max_dist) max_dist = paths[i].total_dist;
//        if (paths[i].total_angle < min_angle) min_angle = paths[i].total_angle;
//        if (paths[i].total_angle > max_angle) max_angle = paths[i].total_angle;
//    }
//
//    // 閿熸枻鎷烽敓鏂ゆ嫹閿熸鐚存嫹閿熸枻鎷烽敓鏂ゆ嫹璺敓鏂ゆ嫹閿熸枻鎷锋潈閿熸埅闈╂嫹鍗�50%閿熸枻鎷�
//    double weight_dist = 0.5;
//    double weight_angle = 0.5;
//    Path *best_combined = &paths[0];
//    double min_combined = 1e9;
//
//    for (int i = 0; i < num_perms; i++) {
//        double norm_dist = (max_dist != min_dist) ?
//            (paths[i].total_dist - min_dist) / (max_dist - min_dist) : 0.0;
//        double norm_angle = (max_angle != min_angle) ?
//            (paths[i].total_angle - min_angle) / (max_angle - min_angle) : 0.0;
//        double combined = weight_dist * norm_dist + weight_angle * norm_angle;
//
//        if (combined < min_combined) {
//            min_combined = combined;
//            best_combined = &paths[i];
//        }
//    }
//
//    printf("\n閿熸枻鎷峰徆閿熸枻鎷烽敓閾板嚖鎷烽敓鏂ゆ嫹閿燂拷");
//    for (int i = 0; i < num_beacons; i++) printf("%d閿熸枻鎷�", min_dist_path.order[i]);
//    printf("閿熸澃鎾呮嫹閿熸枻鎷�: %.2f閿熸枻鎷穃n", min_dist_path.total_dist);
//
//    printf("閿熸枻鎷峰皬杞敓鏂ゆ嫹璺敓鏂ゆ嫹閿熸枻鎷�");
//    for (int i = 0; i < num_beacons; i++) printf("%d閿熸枻鎷�", min_angle_path.order[i]);
//    printf("閿熸枻鎷疯浆閿熸枻鎷峰祵閿燂拷: %.2f閿熸枻鎷穃n", min_angle_path.total_angle);
//    printf("閿熸鐚存嫹閿熸枻鎷烽敓鏂ゆ嫹璺敓鏂ゆ嫹閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷锋潈閿熸枻鎷�%.1f閿熸枻鎷烽敓瑙掕鎷锋潈閿熸枻鎷�%.1f閿熸枻鎷烽敓鏂ゆ嫹", weight_dist, weight_angle);
//    for (int i = 0; i < num_beacons; i++) printf("%d閿熸枻鎷�", best_combined->order[i]);
//    printf("閿熸澃鎾呮嫹閿熸枻鎷�: %.2f閿熼樁锝忔嫹閿熸枻鎷疯浆閿熸枻鎷峰祵閿燂拷: %.2f閿熸枻鎷穃n",
//        best_combined->total_dist, best_combined->total_angle);
//
//    // 閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷烽敓璇細閿熷彨璁规嫹杞敓鏂ゆ嫹閿熸枻鎷�
//    printf("\n杞敓鏂ゆ嫹閿熸枻鎷烽敓鍙柇锝忔嫹\n");
//    double prev_heading = PI / 2.0; // 閿熸枻鎷峰閿熸枻鎷烽敓鏂ゆ嫹90閿熼ズ锝忔嫹閿熸枻鎷烽敓鏂ゆ嫹
//
//    for (int i = 0; i < num_beacons; i++) {
//        int current_id = best_combined->order[i] - 1;
//        Beacon current = beacons[current_id];
//
//        // 閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷烽敓鎻檭浼欐嫹鐜敓鏂ゆ嫹閿熻甯嫹鐤熼敓渚ュ嚖鎷烽敓鏂ゆ嫹
//        double current_dir;
//        if (i == 0) {
//            // 鍘熼敓濮愬埌閿熸枻鎷蜂竴閿熸枻鎷烽敓鑴氭唻鎷峰閿熸枻鎷烽敓锟�
//            current_dir = atan2(current.y, current.x);
//        } else {
//            // 閿熸枻鎷蜂竴閿熸枻鎷烽敓鑴氭爣鍒伴敓鏂ゆ嫹鍓嶉敓鑴氭唻鎷峰閿熸枻鎷烽敓锟�
//            int prev_id = best_combined->order[i-1] - 1;
//            Beacon prev = beacons[prev_id];
//            current_dir = atan2(current.y - prev.y, current.x - prev.x);
//        }
//
//        // 閿熸枻鎷烽敓鏂ゆ嫹杞敓鏂ゆ嫹閿熸枻鎷�
//        double diff = current_dir - prev_heading;
//        // 閿熸枻鎷烽敓鏂ゆ嫹閿熸枻鎷穂-閿熸枻鎷�, 閿熸枻鎷穄閿熸枻鎷峰洿
//        if (diff > PI) diff -= 2*PI;
//        else if (diff < -PI) diff += 2*PI;
//
//        // 閿熸枻鎷烽敓闃额亷鎷烽敓鏂ゆ嫹閿熻緝锟�
//        if (i == 0) {
//            printf("閿熸帴绛规嫹濮嬩綅閿熺煫纰夋嫹閿熻剼鎲嬫嫹%d: ", best_combined->order[i]);
//        } else {
//            printf("閿熸枻鎷烽敓鑴氭唻鎷�%d閿熸枻鎷烽敓鑴氭唻鎷�%d: ", best_combined->order[i-1], best_combined->order[i]);
//        }
//
//        if (diff > 0) {
//            printf("閿熸枻鎷疯浆\n");
//        } else {
//            printf("閿熸枻鎷疯浆\n");
//        }
//
//        // 閿熸枻鎷烽敓鏂ゆ嫹prev_heading涓洪敓鏂ゆ嫹鍓嶉敓杞跨殑鍑ゆ嫹閿熸枻鎷�
//        prev_heading = current_dir;
//    }
//
//    free(paths);
//    return 0;
//}


