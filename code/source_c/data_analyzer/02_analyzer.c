#include <stdio.h>
#include "02_analyzer.h"
#include "04_datas.h"

//Datasの初期化を忘れずに！

int analysis_data(Datas *datas, int value) {
    
    if (value == -1) {
        datas->ave = datas->sum / datas->data_count;
        return 1;
    }
    
    int max = value, min = value;

    datas->sum += value;

    if (datas->max < max) {
        datas->max = max;
    }
    else if (min < datas->min) {
        datas->min = min;
    }

    datas->data_count += 1;



    return 0;
}

