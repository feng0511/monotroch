#include"image_process.h"
ImageInfo imageinfo;

int cnt=0;
/* 鍥惧儚澶勭悊鍑芥暟 */
//int image_process(ImageInfo* imageinfo) {
//    // 鍒濆鍖栧浘鍍忎涪澶卞抚鏍囧織
//    imageinfo->islostframe = 1;
//
//    // 娓呯┖鍥惧儚鐩存柟鍥炬暟缁�
//    memset(imageinfo->histogram, 0, sizeof(int) * 256);
//
//    // 濡傛灉鏄涓�甯э紝鍒欏垵濮嬪寲涓婁竴甯х殑鏈�浣崇偣鍜屾渶浣宠疆寤撲负鏃犳晥鍊�
//    if (imageinfo->isfirstframe == 1) {
//        imageinfo->last_best_point.col = -1;
//        imageinfo->last_best_point.row = -1;
//        imageinfo->last_best_contour.cx = -1;
//        imageinfo->last_best_contour.cy = -1;
//    }
//
//    // 璁＄畻鍥惧儚鐨勭洿鏂瑰浘
//    calculateHistogram(imageinfo->image, imageinfo->width, imageinfo->height, imageinfo->histogram);
//
//    // 鍒ゆ柇鐩存柟鍥句腑鏄惁瀛樺湪瓒呰繃鎸囧畾闃堝�肩殑鍍忕礌
//    if (!hasPixelAboveThresholdInHistogram(imageinfo->histogram, imageinfo->maxPixelthreshold)) {
//        // 濡傛灉褰撳墠甯ф湭瓒呰繃闃堝�间笖涓㈠け甯ф暟鏈揪鍒版渶澶ч檺鍒讹紝鍒欎娇鐢ㄤ笂涓�甯х殑鏈�浣崇偣
//        if (imageinfo->lostframe < imageinfo->maxlostfram) {
//            imageinfo->best_point.col = imageinfo->last_best_point.col;
//            imageinfo->best_point.row = imageinfo->last_best_point.row;
//            imageinfo->best_contour.cx = imageinfo->last_best_contour.cx;
//            imageinfo->best_contour.cy = imageinfo->last_best_contour.cy;
//
//            imageinfo->lostframe++;
//            return 1;
//        } else {
//            // 鍚﹀垯锛岄噸缃渶浣崇偣鍜屾渶浣宠疆寤擄紝骞跺皢绗竴甯ф爣蹇楃疆涓�1
//            imageinfo->best_contour.cx = -1;
//            imageinfo->best_contour.cy = -1;
//            imageinfo->best_point.col = -1;
//            imageinfo->best_point.row = -1;
//            imageinfo->lostframe++;
//            imageinfo->isfirstframe = 1;
//            return 2;
//        }
//    }
//
//    // 浣跨敤Otsu绠楁硶璁＄畻鍥惧儚浜屽�煎寲鐨勯槇鍊�
//    otsuThresholding(imageinfo->histogram,
//                      imageinfo->width, imageinfo->height,
//                      imageinfo->startthreshold, &imageinfo->otusresult);
//
//    // 灏嗙伆搴﹀浘杞崲涓轰簩鍊煎浘
//    gray2binary(imageinfo->image,
//                imageinfo->binaryimage,
//                imageinfo->width, imageinfo->height,
//                imageinfo->otusresult.optimalThreshold);
//
////    // 濡傛灉鐧借壊鍖哄煙姣斾緥灏忎簬闃堝�硷紝鍒欎娇鐢ㄥぇ灏哄鍐呮牳杩涜鑶ㄨ儉锛涘惁鍒欙紝浣跨敤灏忓昂瀵稿唴鏍�
////    if (imageinfo->otusresult.whiteAreaRatio < imageinfo->whiteRatiothreshold) {
////        dilate(imageinfo->binaryimage, imageinfo->dilateimage,
////               imageinfo->width, imageinfo->height, &imageinfo->maxsizekernel);
////    } else {
////        dilate(imageinfo->binaryimage, imageinfo->dilateimage,
////               imageinfo->width, imageinfo->height, &imageinfo->minsizekernel);
////    }
//
//    // 鍒濆鍖栬疆寤撴暟閲忎负0
//    imageinfo->numContours = 0;
//    // 鎻愬彇鍥惧儚杞粨
//    processContours(imageinfo->binaryimage, imageinfo->height,
//                    imageinfo->width, imageinfo->contourinfo, &imageinfo->numContours,imageinfo->image);
//
//    // 鍒濆鍖栦复鏃惰疆寤撲俊鎭�
//    ContourInfo tempcontourinfo;
//    tempcontourinfo.cx = -1;
//    tempcontourinfo.cy = -1;
//    tempcontourinfo.circularity = 0;
//
//    // 濡傛灉鏄涓�甯ф垨鑰呬笂涓�甯х殑鏈�浣崇偣鏃犳晥锛屽垯閬嶅巻鎵�鏈夎疆寤擄紝閫夋嫨鏈�鎺ヨ繎鍦嗗舰鐨勮疆寤撲綔涓烘渶浣宠疆寤�
//    if (imageinfo->isfirstframe == 1 ||
//        imageinfo->last_best_point.col == -1 ||
//        imageinfo->last_best_point.row == -1) {
//
//        for (int i = 0; i < imageinfo->numContours; i++) {
//            if (/*imageinfo->contourinfo[i].circularity > 0&&
//                imageinfo->contourinfo[i].circularity < 0.9*/
//                /*Rule_Base_Filter(&imageinfo->contourinfo[i])*/
//                SVM_Filter(&imageinfo->contourinfo[i])) {
//
//                if (fabs(imageinfo->contourinfo[i].circularity - 1) <
//                    fabs(tempcontourinfo.circularity - 1)) {
//                    // 鏇存柊鏈�浣宠疆寤撲俊鎭�
//                    imageinfo->islostframe = 0;
//                    imageinfo->isfirstframe = 0;
//                    imageinfo->lostframe = 0;
//                    tempcontourinfo.cx = imageinfo->contourinfo[i].cx;
//                    tempcontourinfo.cy = imageinfo->contourinfo[i].cy;
//                    tempcontourinfo.circularity = imageinfo->contourinfo[i].circularity;
//                    tempcontourinfo.area = imageinfo->contourinfo[i].area;
//                    tempcontourinfo.boxratio=imageinfo->contourinfo[i].boxratio;
//                    tempcontourinfo.ave_gray=imageinfo->contourinfo[i].ave_gray;
//                    tempcontourinfo.conner_point_num=imageinfo->contourinfo[i].conner_point_num;
//                    tempcontourinfo.Hu[0]=imageinfo->contourinfo[i].Hu[0];
//                    tempcontourinfo.Hu[1]=imageinfo->contourinfo[i].Hu[1];
//                    tempcontourinfo.Hu[2]=imageinfo->contourinfo[i].Hu[2];
//                    tempcontourinfo.Varaince=imageinfo->contourinfo[i].Varaince;
//                    tempcontourinfo.range=imageinfo->contourinfo[i].range;
//                }
//            }
//        }
//        // 璁剧疆褰撳墠甯х殑鏈�浣崇偣鍜屾渶浣宠疆寤�
//        imageinfo->best_point.col = tempcontourinfo.cx;
//        imageinfo->best_point.row = tempcontourinfo.cy;
//        imageinfo->best_contour.cx = tempcontourinfo.cx;
//        imageinfo->best_contour.cy = tempcontourinfo.cy;
//        imageinfo->best_contour.area = tempcontourinfo.area;
//        imageinfo->best_contour.circularity = tempcontourinfo.circularity;
//        imageinfo->best_contour.boxratio=tempcontourinfo.boxratio;
//        imageinfo->best_contour.ave_gray=tempcontourinfo.ave_gray;
//        imageinfo->best_contour.conner_point_num=tempcontourinfo.conner_point_num;
//        imageinfo->best_contour.Hu[0]=tempcontourinfo.Hu[0];
//        imageinfo->best_contour.Hu[1]=tempcontourinfo.Hu[1];
//        imageinfo->best_contour.Hu[2]=tempcontourinfo.Hu[2];
//        imageinfo->best_contour.Varaince=tempcontourinfo.Varaince;
//        imageinfo->best_contour.range=tempcontourinfo.range;
//
//    }
//    // 濡傛灉涓嶆槸绗竴甯э紝鍒欒绠楀綋鍓嶅抚鍚勮疆寤撲笌涓婁竴甯ф渶浣崇偣鐨勮窛绂伙紝閫夋嫨璺濈鏈�灏忕殑杞粨浣滀负鏈�浣宠疆寤�
//    else {
//        float tempdistance;
//        for (int i = 0; i < imageinfo->numContours; i++) {
//            if (/*imageinfo->contourinfo[i].circularity > 0&&
//                imageinfo->contourinfo[i].circularity < 0.9*/
//                /*Rule_Base_Filter(&imageinfo->contourinfo[i])*/
//                SVM_Filter(&imageinfo->contourinfo[i])) {
//
//                // 鏇存柊涓㈠け甯ф爣蹇�
//                imageinfo->islostframe = 0;
//                imageinfo->isfirstframe = 0;
//                imageinfo->lostframe = 0;
//
//                // 濡傛灉涓存椂杞粨淇℃伅鏈垵濮嬪寲锛屽垯鍏堟洿鏂颁复鏃惰疆寤撲俊鎭紝骞惰绠椾笌涓婁竴甯ф渶浣崇偣鐨勮窛绂�
//                if (tempcontourinfo.cx == -1 || tempcontourinfo.cy == -1) {
//                    tempcontourinfo.cx = imageinfo->contourinfo[i].cx;
//                    tempcontourinfo.cy = imageinfo->contourinfo[i].cy;
//                    tempdistance = (tempcontourinfo.cx - imageinfo->last_best_point.col) *
//                                   (tempcontourinfo.cx - imageinfo->last_best_point.col) +
//                                   (tempcontourinfo.cy - imageinfo->last_best_point.row) *
//                                   (tempcontourinfo.cy - imageinfo->last_best_point.row);
//                    tempcontourinfo.area = imageinfo->contourinfo[i].area;
//                    tempcontourinfo.circularity = imageinfo->contourinfo[i].circularity;
//                    tempcontourinfo.boxratio=imageinfo->contourinfo[i].boxratio;
//                    tempcontourinfo.ave_gray=imageinfo->contourinfo[i].ave_gray;
//                    tempcontourinfo.conner_point_num=imageinfo->contourinfo[i].conner_point_num;
//                    tempcontourinfo.Varaince=imageinfo->contourinfo[i].Varaince;
//                    tempcontourinfo.range=imageinfo->contourinfo[i].range;
//                    tempcontourinfo.Hu[0]=imageinfo->contourinfo[i].Hu[0];
//                    tempcontourinfo.Hu[1]=imageinfo->contourinfo[i].Hu[1];
//                    tempcontourinfo.Hu[2]=imageinfo->contourinfo[i].Hu[2];
//                    continue;
//                } else {
//                    // 璁＄畻褰撳墠杞粨涓庝笂涓�甯ф渶浣崇偣鐨勮窛绂�
//                    double distance = (imageinfo->contourinfo[i].cx - imageinfo->last_best_point.col) *
//                                      (imageinfo->contourinfo[i].cx - imageinfo->last_best_point.col) +
//                                      (imageinfo->contourinfo[i].cy - imageinfo->last_best_point.row) *
//                                      (imageinfo->contourinfo[i].cy - imageinfo->last_best_point.row);
//                    if (distance < tempdistance) {
//                        tempdistance = distance;
//                        tempcontourinfo.cx = imageinfo->contourinfo[i].cx;
//                        tempcontourinfo.cy = imageinfo->contourinfo[i].cy;
//                        tempcontourinfo.area = imageinfo->contourinfo[i].area;
//                        tempcontourinfo.circularity = imageinfo->contourinfo[i].circularity;
//                        tempcontourinfo.boxratio=imageinfo->contourinfo[i].boxratio;
//                        tempcontourinfo.conner_point_num=imageinfo->contourinfo[i].conner_point_num;
//                        tempcontourinfo.Hu[0]=imageinfo->contourinfo[i].Hu[0];
//                        tempcontourinfo.Hu[1]=imageinfo->contourinfo[i].Hu[1];
//                        tempcontourinfo.Hu[2]=imageinfo->contourinfo[i].Hu[2];
//                        tempcontourinfo.ave_gray=imageinfo->contourinfo[i].ave_gray;
//                        tempcontourinfo.Varaince=imageinfo->contourinfo[i].Varaince;
//                        tempcontourinfo.range=imageinfo->contourinfo[i].range;
//                    }
//                }
//            }
//        }
//        // 璁剧疆褰撳墠甯х殑鏈�浣崇偣鍜屾渶浣宠疆寤�
//        imageinfo->best_point.col = tempcontourinfo.cx;
//        imageinfo->best_point.row = tempcontourinfo.cy;
//        imageinfo->best_contour.cx = tempcontourinfo.cx;
//        imageinfo->best_contour.cy = tempcontourinfo.cy;
//        imageinfo->best_contour.area = tempcontourinfo.area;
//        imageinfo->best_contour.circularity = tempcontourinfo.circularity;
//        imageinfo->best_contour.boxratio=tempcontourinfo.boxratio;
//        imageinfo->best_contour.ave_gray=tempcontourinfo.ave_gray;
//        imageinfo->best_contour.Varaince=tempcontourinfo.Varaince;
//        imageinfo->best_contour.range=tempcontourinfo.range;
//        imageinfo->best_contour.conner_point_num=tempcontourinfo.conner_point_num;
//        imageinfo->best_contour.Hu[0]=tempcontourinfo.Hu[0];
//        imageinfo->best_contour.Hu[1]=tempcontourinfo.Hu[1];
//        imageinfo->best_contour.Hu[2]=tempcontourinfo.Hu[2];
//    }
//
//    // 濡傛灉褰撳墠甯ф湭鎵惧埌鏈夋晥杞粨锛屽垯澧炲姞涓㈠け甯ц鏁帮紝骞剁户缁娇鐢ㄤ笂涓�甯х殑鏈�浣崇偣
//    if (imageinfo->islostframe) {
//        imageinfo->lostframe++;
//        if (imageinfo->lostframe < imageinfo->maxlostfram) {
//            imageinfo->best_point.col = imageinfo->last_best_point.col;
//            imageinfo->best_point.row = imageinfo->last_best_point.row;
//            imageinfo->best_contour.cx = imageinfo->last_best_contour.cx;
//            imageinfo->best_contour.cy = imageinfo->last_best_contour.cy;
//        } else {
//            imageinfo->best_point.col = -1;
//            imageinfo->best_point.row = -1;
//            imageinfo->isfirstframe = 1;
//            imageinfo->best_contour.cx = -1;
//            imageinfo->best_contour.cy = -1;
//        }
//    }
//
//    // 鏇存柊涓婁竴甯х殑鏈�浣崇偣鍜屾渶浣宠疆寤撲俊鎭�
//    imageinfo->last_best_point.col = imageinfo->best_point.col;
//    imageinfo->last_best_point.row = imageinfo->best_point.row;
//    imageinfo->last_best_contour.cx = imageinfo->best_contour.cx;
//    imageinfo->last_best_contour.cy = imageinfo->best_contour.cy;
//
//    return 3;
//}



// 閸掓繂顫愰崠鏍ф禈閸嶅繋淇婇幁锟�
void initImageInfo(ImageInfo* imageinfo, int width, int height) {
    // 鐠佸墽鐤嗛崶鎯у剼鐎硅棄瀹抽崪宀勭彯鎼达拷
    imageinfo->width  = width;
    imageinfo->height = height;
    imageinfo->minrow=19;
    // 娑撳娼伴惃鍕敩閻礁鍑″▔銊╁櫞閹哄绱濆☉澶婂挤閸斻劍锟戒礁鍨庨柊宥呮禈閸嶅繒绱﹂崘鎻掑隘閸愬懎鐡�
    // imageinfo->image        = (uint8_t*)malloc(width * height * sizeof(uint8_t));
    // imageinfo->binaryimage  = (uint8_t*)malloc(width * height * sizeof(uint8_t));
    // imageinfo->dilateimage  = (uint8_t*)malloc(width * height * sizeof(uint8_t));

    // 濡拷閺屻儱鍞寸�涙ê鍨庨柊宥嗘Ц閸氾附鍨氶崝锟�
    // if(!imageinfo->image || !imageinfo->binaryimage || !imageinfo->dilateimage) {
    //     fprintf(stderr, "Failed to allocate memory for image buffers.\n");
    //     exit(EXIT_FAILURE);
    // }

    // 鐠佸墽鐤嗛崚婵嗩潗闂冨牆锟界厧鎷伴崗鏈电铂閸欏倹鏆�
    imageinfo->startthreshold     = 60;    //
    imageinfo->whiteRatiothreshold= 0.05;   // 閻у�熷閸栧搫鐓欓惃鍕槷娓氬妲囬崐锟�
    imageinfo->maxPixelthreshold  = 60;    // 閸嶅繒绀岄崐鍏兼付婢堆囨閸婏拷
    imageinfo->islostframe        = 1;      // 閺嶅洩顔囪ぐ鎾冲閺勵垰鎯佹稉銏犮亼鐢拷
    imageinfo->lostframe          = 0;      // 娑撱垹銇戦惃鍕姎閺侊拷
    imageinfo->maxlostfram        = 30;     // 閺堬拷婢堆傛丢婢跺崬鎶氶弫锟�
    imageinfo->isfirstframe       = 1;      // 閺嶅洩顔囬弰顖氭儊娑撹櫣顑囨稉锟界敮锟�
    imageinfo->numContours        = 0;      // 鏉烆喖绮ㄩ弫浼村櫤
    imageinfo->totalContours      = 0;
    imageinfo->mincircularity     = 0.75;    // 閺堬拷鐏忓繐娓炬惔锟�
    imageinfo->maxcircularity     = 1.2;    // 閺堬拷婢堆冩妇鎼达拷

    // 閸掓繂顫愰崠鏍ㄦ付娴ｅ磭鍋ｆ担宥囩枂
    imageinfo->last_best_point.col = -1;
    imageinfo->last_best_point.row = -1;
    imageinfo->best_point.col      = -1;
    imageinfo->best_point.row      = -1;
    imageinfo->sobel_threshold     =80;
    // 濞撳懐鈹栭崶鎯у剼閻ㄥ嫮娲块弬鐟版禈
    memset(&imageinfo->histogram, 0, sizeof(imageinfo->histogram));

    // 閸掓稑缂撻懚銊ㄥ剦閺嶉潻绱欓張锟界亸蹇撴嫲閺堬拷婢堆嶇礆
    imageinfo->minsizekernel=createEllipseKernel(2);
    imageinfo->maxsizekernel=createEllipseKernel(3);

}

void init_img_process_params(void)
{
    imageinfo.fixed_threshold=60;
    imageinfo.domain_radius=3;
    imageinfo.std_var_threshold=10;
    imageinfo.boxratio_threshold=1;
    imageinfo.far_contour_max_area=10;
    imageinfo.near_contour_max_area=20;
    imageinfo.near_contour_min_area=100;
    imageinfo.near_threshold=80;
    imageinfo.far_threshold=40;
}

void init_img_process_params_2(void)
{
    img_process_params.max_std=40;      //大目标方差下限
    img_process_params.max_gray=200;  //大目标最大灰度下限
    img_process_params.iou=0.01;             //交并比要求
    img_process_params.min_std=20;          //被激活要求
    img_process_params.min_gray=100;
    img_process_params.max_miss=5;         //最大丢帧
    img_process_params.max_distance=1;    //最远距离
}

// 闁插﹥鏂侀崶鎯у剼娣団剝浼呯挧鍕爱
void freeImageInfo(ImageInfo* imageinfo) {
    if (!imageinfo) return;  // 婵″倹鐏夐崶鎯у剼娣団剝浼呴幐鍥嫛娑撹櫣鈹栭敍宀�娲块幒銉ㄧ箲閸ワ拷

    // 闁匡拷濮ｄ浇鍟懗锟介弽姝岀カ濠э拷
    destroyEllipseKernel(&imageinfo->minsizekernel);
    destroyEllipseKernel(&imageinfo->maxsizekernel);
}

//int image_process_multi(ImageInfo* imageinfo) {
//    // 娓呯┖鐩存柟鍥炬暟缁�
//    memset(imageinfo->histogram, 0, sizeof(int) * 256);
//
//    // 璁＄畻鍥惧儚鐩存柟鍥�
//    calculateHistogram(imageinfo->image, imageinfo->width, imageinfo->height, imageinfo->histogram);
//    // 鍒ゆ柇鐩存柟鍥句腑鏄惁瀛樺湪瓒呰繃鎸囧畾闃堝�肩殑鍍忕礌
//    if (hasPixelAboveThresholdInHistogram(imageinfo->histogram, imageinfo->maxPixelthreshold)==0){
//           imageinfo->numContours=0;
//           return 0;
//    }
//   // 浣跨敤Otsu绠楁硶璁＄畻鏈�浣抽槇鍊�
//    otsuThresholding(imageinfo->histogram,
//                     imageinfo->width, imageinfo->height,
//                     imageinfo->startthreshold, &imageinfo->otusresult);
//    // 灏嗙伆搴﹀浘杞崲涓轰簩鍊煎浘
//    gray2binary(imageinfo->image,
//                imageinfo->binaryimage,
//                imageinfo->width, imageinfo->height,
//                imageinfo->otusresult.optimalThreshold);
//
//    int totalContours = 0;
//    processContours(imageinfo->binaryimage, imageinfo->height,
//                    imageinfo->width, imageinfo->contourinfo, &totalContours, imageinfo->image);
////
////    // 绛涢�夊嚭鎵�鏈夋弧瓒砈VM_Filter鏉′欢鐨勮疆寤擄紝骞跺瓨鍌ㄥ洖contourinfo鏁扮粍
////    int filteredCount = 0;
////    for (int i = 0; i < totalContours; i++) {
////        if (   imageinfo->contourinfo[i].circularity > 0&&imageinfo->contourinfo[i].circularity < 0.9/*SVM_Filter(&imageinfo->contourinfo[i])*/) {
////            // 濡傛灉褰撳墠杞粨婊¤冻鏉′欢锛屽垯淇濈暀鍒版暟缁勪腑
////            if (filteredCount != i) {
////                imageinfo->contour_filter[filteredCount] = imageinfo->contourinfo[i];
////            }
////            filteredCount++;
////        }
////    }
//    imageinfo->numContours = filteredCount;
//
//    // 杩斿洖绛涢�夊悗鐨勮疆寤撴暟閲�
//    return filteredCount;
//    //return totalContours;
//}


// 鑷畾涔夋瘮杈冨嚱鏁帮紝鐢ㄤ簬 qsort 鎸夌収 distance 浠庡皬鍒板ぇ鎺掑簭
static int compareContoursByDistance(const void *a, const void *b) {
    const ContourInfo *contourA = *(const ContourInfo **)a;
    const ContourInfo *contourB = *(const ContourInfo **)b;
    if (contourA->distance < contourB->distance)
        return -1;
    else if (contourA->distance > contourB->distance)
        return 1;
    else
        return 0;
}

// 鍋囪 calculateDistance 鍑芥暟宸插畾涔�
float calculateDistance(float cx1, float cy1, float cx2, float cy2) {
    return sqrt((cx2 - cx1) * (cx2 - cx1) + (cy2 - cy1) * (cy2 - cy1));
}

int image_process_distance(ImageInfo* imageinfo,Turn_info* turn_info) {
    // 灏嗙伆搴﹀浘杞崲涓轰簩鍊煎浘
    comgray2binary((const uint8_t (*)[WIDTH])imageinfo->image,imageinfo->binaryimage,imageinfo->fixed_threshold);

    //鎻愬彇杩為�氬煙骞惰褰曡仈閫氬煙鏁扮洰
   imageinfo->totalContours=label_components_change(imageinfo->binaryimage,(const uint8_t (*)[WIDTH])imageinfo->image,imageinfo->contourinfo,imageinfo->domain_radius);
    //涓存椂淇濆瓨閫氳繃 MLP 绛涢�夊悗鐨勮疆寤撴寚閽�
    ContourInfo* filteredPtrs[200];
    int filteredCount = 0;
    for (int i = 0; i < imageinfo->totalContours; i++)
    {
        if(imageinfo->contourinfo[i].distance==100){
            continue;
        }
//        if(imageinfo->contourinfo[i].cy<=40&&imageinfo->contourinfo[i].area>imageinfo->far_contour_max_area){
//            continue;
//        }
        if(imageinfo->contourinfo[i].cy>=80&&imageinfo->contourinfo[i].area<imageinfo->near_contour_max_area){
            continue;
        }
        if (imageinfo->contourinfo[i].cy>=25&&imageinfo->contourinfo[i].boxratio>=imageinfo->boxratio_threshold&&imageinfo->contourinfo[i].Std_Varaince>=imageinfo->std_var_threshold)
        {
            filteredPtrs[filteredCount++] = &imageinfo->contourinfo[i];
            continue;
        }
    }
    if (filteredCount == 0) {
        imageinfo->numContours = 0;
        imageinfo->last_numContours=0;
        imageinfo->filterContours=0;
        cnt++;
        if(cnt==20)
        {
            if(turn_info->cy<mono_beacon.turn_threshold)
            {
                if(turn_info->cx<mono_beacon.img_mid_line)
                {
                    turn_info->turn_flag=right;
                }
                else
                {
                    turn_info->turn_flag=left;
                }
            }
        }
        return 0;
    }

    imageinfo->filterContours = filteredCount;

    qsort(filteredPtrs, filteredCount, sizeof(ContourInfo*), compareContoursByDistance);

    for (int i = 0; i < imageinfo->filterContours; i++) {
        imageinfo->contour_filter[i] = *filteredPtrs[i];
    }

    imageinfo->numContours = imageinfo->filterContours < MAX_BEACONS ? imageinfo->filterContours : MAX_BEACONS;

//    if(turn_info->cy<mono_beacon.track_threshold)
//    {
        tragectory_planning_update(imageinfo,turn_info);
//    }
//    else
//    {
//        /* 最近邻：找离上帧 (turn_info.cx, turn_info.cy) 最近的轮廓 */
//        float min_d2 = 1e9;
//        int   best   = turn_info->next_beacon - 1;   // 默认用原编号
//        for (int i = 0; i < imageinfo->numContours; ++i) {
//            float dx = imageinfo->contour_filter[i].cx - turn_info->cx;
//            float dy = imageinfo->contour_filter[i].cy - turn_info->cy;
//            float d2 = dx*dx + dy*dy;
//            if (d2 < min_d2) { min_d2 = d2; best = i; }
//        }
//        /* 更新轨迹编号和参考坐标 */
//        turn_info->next_beacon = best + 1;                // 1-based
//        turn_info->cx = imageinfo->contour_filter[best].cx;
//        turn_info->cy = imageinfo->contour_filter[best].cy;
//    }

    imageinfo->last_numContours=imageinfo->numContours;

    return imageinfo->numContours;
}


int image_process_time(ImageInfo* imageinfo, Turn_info* turn_info) {

    // 1. 图像预处理：二值化
//    if (imageinfo->dayflag == 1) {
//        // 如果白天模式需要调用其他处理逻辑，可在此扩展
//        // process_roi_tophat_thresh(imageinfo->image, imageinfo->binaryimage);
//    } else {
        comgray2binary((const uint8_t (*)[WIDTH])imageinfo->image, imageinfo->binaryimage, imageinfo->fixed_threshold);
//    }

    // 2. 提取连通域
    imageinfo->totalContours = label_components_change(
        imageinfo->binaryimage,
        (const uint8_t (*)[WIDTH])imageinfo->image,
        imageinfo->contourinfo,
        imageinfo->domain_radius
    );

    // 3. 分类：基于时间追踪信息的多帧稳定检测
    imageinfo->filterContours = classify_targets(
        imageinfo->time_small_track_target,
        &imageinfo->time_num,                       // 当前追踪目标数(候选集)
        imageinfo->contourinfo,
        imageinfo->totalContours,
        imageinfo->contour_filter_sort,
        300
    );

    // 4. 如果没有有效目标 → 回退逻辑
    if (imageinfo->filterContours == 0) {
        imageinfo->numContours = 0;
        imageinfo->last_numContours=0;
        cnt++;
        if(cnt==20)
        {
            cnt=0;
            if (turn_info->turn_flag==0)
            {
                if (turn_info->cx >= mono_beacon.img_mid_line||turn_info->cx==0||turn_info->cy==0) {
                    turn_info->turn_flag = left;
                }
                else {
                    turn_info->turn_flag = right;
                }
            }
        }
        return 0;
    }

    // 5. 对分类结果排序，按距离选取最优目标
    ContourInfo* filteredPtrs[200];
    int filteredCount = 0;
    for (int i = 0; i < imageinfo->filterContours && i < 200; i++) {
        filteredPtrs[filteredCount++] = &imageinfo->contour_filter_sort[i];
    }

    qsort(filteredPtrs, filteredCount, sizeof(ContourInfo*), compareContoursByDistance);

    // 最多保留前MAX_BEACONS个
    for (int i = 0; i < filteredCount; i++) {
        imageinfo->contour_filter[i] = *filteredPtrs[i];
    }

    imageinfo->numContours = filteredCount < MAX_BEACONS ? filteredCount : MAX_BEACONS;;

    // 6. **轨迹更新逻辑**（新增）
    // 目标在远距离 → 按规划更新下一目标
    tragectory_planning_update(imageinfo,turn_info);

    imageinfo->last_numContours=imageinfo->numContours;

    return imageinfo->numContours;
}

int image_process_time_pro(ImageInfo* imageinfo, Turn_info* turn_info) {

    // 1. 图像预处理：二值化
//    if (imageinfo->dayflag == 1) {
//        // 如果白天模式需要调用其他处理逻辑，可在此扩展
//        // process_roi_tophat_thresh(imageinfo->image, imageinfo->binaryimage);
//    } else {
        comgray2binary((const uint8_t (*)[WIDTH])imageinfo->image, imageinfo->binaryimage, imageinfo->fixed_threshold);
//    }

    // 2. 提取连通域
    imageinfo->totalContours = label_components_change(
        imageinfo->binaryimage,
        (const uint8_t (*)[WIDTH])imageinfo->image,
        imageinfo->contourinfo,
        imageinfo->domain_radius
    );

    // 3. 分类：基于时间追踪信息的多帧稳定检测
    imageinfo->filterContours = classify_targets_pro(
        imageinfo->time_small_track_target,
        &imageinfo->time_num,                       // 当前追踪目标数(候选集)
        imageinfo->contourinfo,
        imageinfo->totalContours,
        imageinfo->contour_filter_sort,
        300
    );

    // 4. 如果没有有效目标 → 回退逻辑
    if (imageinfo->filterContours == 0) {
        imageinfo->numContours = 0;
        imageinfo->last_numContours=0;
        cnt++;
        if(cnt==20)
        {
            cnt=0;
            if (turn_info->turn_flag==0)
            {
                if (turn_info->cx >= mono_beacon.img_mid_line||turn_info->cx==0||turn_info->cy==0) {
                    turn_info->turn_flag = left;
                }
                else {
                    turn_info->turn_flag = right;
                }
            }
        }
        return 0;
    }

    // 5. 对分类结果排序，按距离选取最优目标
    ContourInfo* filteredPtrs[200];
    int filteredCount = 0;
    for (int i = 0; i < imageinfo->filterContours && i < 200; i++) {
        filteredPtrs[filteredCount++] = &imageinfo->contour_filter_sort[i];
    }

    qsort(filteredPtrs, filteredCount, sizeof(ContourInfo*), compareContoursByDistance);

    // 最多保留前MAX_BEACONS个
    for (int i = 0; i < filteredCount; i++) {
        imageinfo->contour_filter[i] = *filteredPtrs[i];
    }

    imageinfo->numContours = filteredCount < MAX_BEACONS ? filteredCount : MAX_BEACONS;;

    // 6. **轨迹更新逻辑**（新增）
    // 目标在远距离 → 按规划更新下一目标
    tragectory_planning_update(imageinfo,turn_info);

    imageinfo->last_numContours=imageinfo->numContours;

    return imageinfo->numContours;
}

