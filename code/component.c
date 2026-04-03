/*
 * component.c
 *
 *  Created on: 2025锟斤拷5锟斤拷7锟斤拷
 *      Author: Lenovo
 */

#include "component.h"
/* ---- 锟斤拷锟介集 (锟斤拷态) ----------------------------------------------------- */
static int parent[MAX_LABELS];
static inline int uf_find(int x)
{
    /* 路锟斤拷压锟斤拷 */
    while (parent[x] != x) x = parent[x] = parent[parent[x]];
    return x;
}
static inline void uf_union(int a, int b)
{
    a = uf_find(a); b = uf_find(b);
    if (a != b) parent[b] = a;
}

/* ---- 锟斤拷态锟斤拷签 & 锟桔硷拷锟斤拷 -------------------------------------------------- */
static uint16_t labels[HEIGHT*WIDTH] __attribute__((section(".bss.cpu1_dsram")));                    /* 每锟斤拷锟截憋拷签 */

typedef struct {
    int cnt;
    int sx, sy;
    long long int sg;           // sum of gray
    long long int sgsq;         // sum of gray^2
    uint8_t maxg;     // max gray
    uint8_t ming;     // min gray
    int16 minx, maxx, miny, maxy;
} Acc;

static Acc acc[MAX_LABELS];                          /* 锟斤拷锟斤拷时锟斤拷签锟桔硷拷 */

//int label_components(const uint8_t bin[HEIGHT][WIDTH],
//                     const uint8_t gray[HEIGHT][WIDTH],
//                     ContourInfo contours[MAX_LABELS])
//{
//    // 锟斤拷始锟斤拷锟斤拷签锟斤拷锟桔硷拷锟斤拷锟斤拷锟斤拷锟介集
//    memset(labels, 0, sizeof(labels));
//    memset(acc, 0, sizeof(acc));
//    for (int i = 0; i < MAX_LABELS; ++i) parent[i] = i;
//
//    uint16_t next_label = 1;
//
//    // ---------- 锟斤拷1锟介：锟斤拷锟斤拷签 + 锟斤拷锟介集锟较诧拷 + 锟桔硷拷统锟斤拷 ----------
//    for (int y = 0; y < HEIGHT; ++y) {
//        for (int x = 0; x < WIDTH; ++x) {
//            if (bin[y][x] == 0) {
//                labels[y * WIDTH + x] = 0;
//                continue;
//            }
//
//            // 锟斤拷取锟斤拷锟节居憋拷签
//            uint16_t nb_l  = (x > 0)             ? labels[y * WIDTH + (x - 1)]     : 0;
//            uint16_t nb_u  = (y > 0)             ? labels[(y - 1) * WIDTH + x]     : 0;
//            uint16_t nb_ul = (y > 0 && x > 0)    ? labels[(y - 1) * WIDTH + (x - 1)] : 0;
//            uint16_t nb_ur = (y > 0 && x < WIDTH - 1) ? labels[(y - 1) * WIDTH + (x + 1)] : 0;
//
//            // 选锟斤拷小锟斤拷锟斤拷锟角�
//            uint16_t lab = 0;
//            if (nb_l)  lab = nb_l;
//            if (nb_u  && (!lab || nb_u  < lab)) lab = nb_u;
//            if (nb_ul && (!lab || nb_ul < lab)) lab = nb_ul;
//            if (nb_ur && (!lab || nb_ur < lab)) lab = nb_ur;
//            if (!lab) lab = next_label++;
//
//            labels[y * WIDTH + x] = lab;
//
//            // 锟较诧拷锟斤拷锟介集
//            if (nb_l)  uf_union(lab, nb_l);
//            if (nb_u)  uf_union(lab, nb_u);
//            if (nb_ul) uf_union(lab, nb_ul);
//            if (nb_ur) uf_union(lab, nb_ur);
//
//            // 统锟斤拷
//            Acc *a = &acc[lab];
//            a->cnt += 1;
//            a->sx  += x;
//            a->sy  += y;
//            a->sg  += gray[y][x];
//        }
//    }
//
//    printf("Next label: %d\r\n", next_label);
//    // ---------- 锟斤拷2锟介：锟斤拷锟斤拷签统一 + 锟桔猴拷 ----------
//    uint16_t final_id[MAX_LABELS] = {0};
//    int label_cnt = 0;
//
//    for (uint16_t l = 1; l < next_label; ++l) {
//        if (!acc[l].cnt) continue;
//        uint16_t root = uf_find(l);
//        if (!final_id[root]) final_id[root] = ++label_cnt;
//        if (l != root) {
//            acc[root].cnt += acc[l].cnt;
//            acc[root].sx  += acc[l].sx;
//            acc[root].sy  += acc[l].sy;
//            acc[root].sg  += acc[l].sg;
//        }
//    }
//
//    // ---------- 写锟斤拷锟斤拷锟斤拷 ----------
//    for (uint16_t root = 1; root < next_label; ++root) {
//        int id = final_id[root];
//        if (!id) continue;
//        Acc *a = &acc[root];
//        ContourInfo *c = &contours[id - 1];
//        c->area     = (float)a->cnt;
//        c->cx       = (float)a->sx / c->area;
//        c->cy       = (float)a->sy / c->area;
//        c->ave_gray = (float)a->sg / c->area;
//        location_estimate(c);  // 锟斤拷选
//    }
//
//    return label_cnt;
//}


int label_components(const uint8_t bin[HEIGHT][WIDTH],
                     const uint8_t gray[HEIGHT][WIDTH],
                     ContourInfo contours[MAX_LABELS])
{
    /* ---------- 锟斤拷始锟斤拷 ---------- */
    memset(labels, 0, sizeof(labels));
    memset(acc,    0, sizeof(acc));
    for (int i = 0; i < MAX_LABELS; ++i) {
        parent[i] = i;
        acc[i].minx =  WIDTH;   /* 锟斤拷锟斤拷 */
        acc[i].miny =  HEIGHT;
        acc[i].maxx = -1;       /* 锟斤拷小 */
        acc[i].maxy = -1;
    }

    uint16_t next_label = 1;

    /* ---------- 锟斤拷 1 锟斤拷扫锟借：锟斤拷锟斤拷锟� + 锟斤拷锟介集 ---------- */
    for (uint8_t y = 0; y < HEIGHT; ++y) {
        for (uint8_t x = 0; x < WIDTH; ++x) {

            if (bin[y][x] == 0) {        /* 锟斤拷锟斤拷 */
                labels[y * WIDTH + x] = 0;
                continue;
            }

            /* 8 锟斤拷锟斤拷锟斤拷锟较★拷锟斤拷锟较★拷锟斤拷锟斤拷 */
            uint16_t nb_l  = (x > 0) ? labels[y * WIDTH + (x - 1)] : 0;
            uint16_t nb_u  = (y > 0) ? labels[(y - 1) * WIDTH + x] : 0;
            uint16_t nb_ul = (y > 0 && x > 0) ? labels[(y - 1) * WIDTH + (x - 1)] : 0;
            uint16_t nb_ur = (y > 0 && x < WIDTH - 1) ? labels[(y - 1) * WIDTH + (x + 1)] : 0;

            /* 选锟斤拷小锟斤拷锟斤拷锟角╋拷锟斤拷锟斤拷锟矫伙拷锟斤拷锟斤拷驴锟� */
            uint16_t lab = 0;
            if (nb_l)  lab = nb_l;
            if (nb_u  && (!lab || nb_u  < lab)) lab = nb_u;
            if (nb_ul && (!lab || nb_ul < lab)) lab = nb_ul;
            if (nb_ur && (!lab || nb_ur < lab)) lab = nb_ur;
            if (!lab) lab = next_label++;

            labels[y * WIDTH + x] = lab;

            /* 锟斤拷锟介集锟较诧拷 */
            if (nb_l)  uf_union(lab, nb_l);
            if (nb_u)  uf_union(lab, nb_u);
            if (nb_ul) uf_union(lab, nb_ul);
            if (nb_ur) uf_union(lab, nb_ur);

            /* 锟桔硷拷统锟斤拷 */
            Acc *a = &acc[lab];
            a->cnt += 1;
            a->sx  += x;
            a->sy  += y;
            a->sg  += gray[y][x];

            uint8_t g = gray[y][x];
            a->sgsq += g * g;
            if (g > a->maxg) a->maxg = g;

            if (x < a->minx) a->minx = x;
            if (x > a->maxx) a->maxx = x;
            if (y < a->miny) a->miny = y;
            if (y > a->maxy) a->maxy = y;
        }
    }

    /* ---------- 锟斤拷 2 锟介：锟斤拷锟斤拷签统一 + 锟桔猴拷 ---------- */
    uint16_t final_id[MAX_LABELS] = {0};
    uint16_t      label_cnt = 0;

    for (uint16_t l = 1; l < next_label; ++l) {

        if (!acc[l].cnt) continue;          /* 锟斤拷锟较诧拷锟斤拷毡锟角� */

        int root = uf_find(l);
        if (!final_id[root]) final_id[root] = ++label_cnt;

        if (l != root) {                    /* 锟桔加碉拷锟斤拷锟斤拷签 */
            acc[root].cnt += acc[l].cnt;
            acc[root].sx  += acc[l].sx;
            acc[root].sy  += acc[l].sy;
            acc[root].sg  += acc[l].sg;
            if (acc[l].maxg > acc[root].maxg) acc[root].maxg = acc[l].maxg;
            if (acc[l].minx < acc[root].minx) acc[root].minx = acc[l].minx;
            if (acc[l].maxx > acc[root].maxx) acc[root].maxx = acc[l].maxx;
            if (acc[l].miny < acc[root].miny) acc[root].miny = acc[l].miny;
            if (acc[l].maxy > acc[root].maxy) acc[root].maxy = acc[l].maxy;
        }
    }

    /* ---------- 写锟斤拷锟斤拷锟斤拷 ---------- */
    for (uint16_t root = 1; root < next_label; ++root) {
        int id = final_id[root];
        if (!id) continue;                  /* 锟角革拷 */

        Acc *a = &acc[root];
        ContourInfo *c = &contours[id - 1];

        c->area     = (float)a->cnt;
        c->cx       = (float)a->sx / c->area;
        c->cy       = (float)a->sy / c->area;
        c->ave_gray = (float)a->sg / c->area;

        double mean    = (double)a->sg / a->cnt;
        double mean_sq = (double)a->sgsq / a->cnt;
        if(mean_sq>=mean * mean)
        {
            c->Std_Varaince = sqrtf(mean_sq - mean * mean);  // 锟斤拷锟角憋拷准锟斤拷
        }
        int w = a->maxx - a->minx + 1;
        int h = a->maxy - a->miny + 1;
        c->boxratio = h ? (float)w / (float)h : 0.0f;

//      location_estimate(c);
        float world[3];
        pixel2world(c->cx,c->cy,world,c);
    }

    return label_cnt;   /* 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷通锟斤拷锟斤拷锟斤拷 */
}

int label_components_change(const uint8_t bin[HEIGHT][WIDTH],
                     const uint8_t gray[HEIGHT][WIDTH],
                     ContourInfo contours[MAX_LABELS],
                     int R)
{
    /* ---------- 锟斤拷全锟斤拷锟斤拷 ---------- */
    if (R < 1) R = 1;
    if (R > HEIGHT - 1) R = HEIGHT - 1;
    if (R > WIDTH  - 1) R = WIDTH  - 1;

    /* ---------- 锟斤拷始锟斤拷 ---------- */
    memset(labels, 0, sizeof(labels));
    memset(acc,    0, sizeof(acc));
    for (int i = 0; i < MAX_LABELS; ++i) {
        parent[i] = i;
        acc[i].minx =  WIDTH;
        acc[i].miny =  HEIGHT;
        acc[i].maxx = -1;
        acc[i].maxy = -1;
    }

    uint16_t next_label = 1;

    /* ---------- 锟斤拷 1 锟介：锟斤拷锟斤拷锟� + 锟斤拷锟介集锟较诧拷 ---------- */
    for (uint8_t y = 0; y < HEIGHT; ++y) {
        for (uint8_t x = 0; x < WIDTH; ++x) {

            if (bin[y][x] == 0) {                    /* 锟斤拷锟斤拷 */
                labels[y * WIDTH + x] = 0;
                continue;
            }

            /* --- 锟斤拷锟斤拷扫锟斤拷锟斤拷锟斤拷 (dr<=0) 锟斤拷锟斤拷锟斤拷小锟斤拷签 --- */
            uint16_t lab = 0;
            for (int dr = -R; dr <= 0; ++dr) {
                int yy = y + dr;
                if (yy < 0) continue;

                int dc_left  = -R;
                int dc_right = (dr == 0) ? -1 :  R;  /* 同锟斤拷只锟斤拷锟斤拷锟� */

                for (int dc = dc_left; dc <= dc_right; ++dc) {
                    if (dr == 0 && dc == 0) continue;
                    int xx = x + dc;
                    if (xx < 0 || xx >= WIDTH) continue;

                    uint16_t nb = labels[yy * WIDTH + xx];
                    if (nb && (!lab || nb < lab))
                        lab = nb;
                }
            }
            if (!lab) lab = next_label++;            /* 锟斤拷锟斤拷锟铰憋拷签 */
            labels[y * WIDTH + x] = lab;

            /* --- 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷前锟斤拷锟斤拷锟斤拷同一锟斤拷锟斤拷 --- */
            for (int dr = -R; dr <= 0; ++dr) {
                int yy = y + dr;
                if (yy < 0) continue;

                int dc_left  = -R;
                int dc_right = (dr == 0) ? -1 :  R;

                for (int dc = dc_left; dc <= dc_right; ++dc) {
                    if (dr == 0 && dc == 0) continue;
                    int xx = x + dc;
                    if (xx < 0 || xx >= WIDTH) continue;

                    uint16_t nb = labels[yy * WIDTH + xx];
                    if (nb) uf_union(lab, nb);
                }
            }

            /* --- 锟桔硷拷统锟斤拷 --- */
            Acc *a = &acc[lab];
            a->cnt  += 1;
            a->sx   += x;
            a->sy   += y;
            uint8_t g = gray[y][x];
            a->sg   += g;
            a->sgsq += g * g;
            if (g > a->maxg) a->maxg = g;
            if (g < a->ming) a->ming = g;
            if (x < a->minx) a->minx = x;
            if (x > a->maxx) a->maxx = x;
            if (y < a->miny) a->miny = y;
            if (y > a->maxy) a->maxy = y;
        }
    }

    /* ---------- 锟斤拷 2 锟介：锟斤拷锟斤拷签统一 + 锟桔猴拷 ---------- */
    uint16_t final_id[MAX_LABELS] = {0};
    uint16_t      label_cnt = 0;

    for (uint16_t l = 1; l < next_label; ++l) {
        if (!acc[l].cnt) continue;                 /* 锟秸或被合诧拷 */
        int root = uf_find(l);
        if (!final_id[root]) final_id[root] = ++label_cnt;

        if (l != root) {                           /* 锟桔加碉拷锟斤拷 */
            acc[root].cnt  += acc[l].cnt;
            acc[root].sx   += acc[l].sx;
            acc[root].sy   += acc[l].sy;
            acc[root].sg   += acc[l].sg;
            acc[root].sgsq += acc[l].sgsq;

            if (acc[l].maxg > acc[root].maxg) acc[root].maxg = acc[l].maxg;
            if (acc[l].ming < acc[root].ming) acc[root].ming = acc[l].ming;
            if (acc[l].minx < acc[root].minx) acc[root].minx = acc[l].minx;
            if (acc[l].maxx > acc[root].maxx) acc[root].maxx = acc[l].maxx;
            if (acc[l].miny < acc[root].miny) acc[root].miny = acc[l].miny;
            if (acc[l].maxy > acc[root].maxy) acc[root].maxy = acc[l].maxy;
        }
    }

    /* ---------- 写锟斤拷每锟斤拷锟斤拷通锟斤拷锟斤拷锟斤拷 ---------- */
    for (uint16_t root = 1; root < next_label; ++root) {
        int id = final_id[root];
        if (!id) continue;

        Acc *a = &acc[root];
        ContourInfo *c = &contours[id - 1];

        c->area     = (float)a->cnt;
        c->cx       = (float)a->sx / c->area;
        c->cy       = (float)a->sy / c->area;
        c->ave_gray = (float)a->sg / c->area;

        double mean    = (double)a->sg   / a->cnt;
        double mean_sq = (double)a->sgsq / a->cnt;

        if((mean_sq - mean * mean)>=0)
        {
            c->Std_Varaince = (float)sqrt(mean_sq - mean * mean);
        }


        c->bbox.x = a->minx;
        c->bbox.y = a->miny;
        c->bbox.w = a->maxx - a->minx + 1;
        c->bbox.h = a->maxy - a->miny + 1;
//      c->w=w;
//      c->h=h;
        c->boxratio = c->bbox.w  ? (float)c->bbox.w / (float)c->bbox.h : 0.f;

        c->max_gray       = a->maxg;
        c->mingray        = a->ming;
        c->contrast_ratio = c->mingray ? (float)c->max_gray / c->mingray : 0.f;

        float world[3];
        pixel2world(c->cx, c->cy, world, c);       /* 锟斤拷锟斤拷锟斤拷要锟斤拷锟斤拷注锟斤拷 */
    }

    return label_cnt;
}

void comgray2binary(const uint8_t input[HEIGHT][WIDTH],
                 uint8_t output[HEIGHT][WIDTH],
                 uint8_t threshold)
{
    for (int y = 0; y < HEIGHT; ++y) {
        for (int x = 0; x < WIDTH; ++x) {
            output[y][x] = (input[y][x] >= threshold) ? 255 : 0;
        }
    }
}
