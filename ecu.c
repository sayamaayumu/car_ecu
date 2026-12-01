
#include <stdio.h>
#include "ecu.h"

// ECUによる異常判定
EcuStatus checkEcuStatus(const Vehicle *vehicle) {
    if (vehicle->engineState == ENGINE_RUNNING &&
        vehicle->engineTemperature >= 110) {
        return ECU_ENGINE_OVERHEAT;
    }

    return ECU_NORMAL;
}

// 車両情報の表示
void displayVehicleStatus(const Vehicle *vehicle) {
    printf("\n===== ECU 車両状態 =====\n");

    if (vehicle->engineState == ENGINE_RUNNING) {
        printf("エンジン状態：稼働中\n");
    } else {
        printf("エンジン状態：停止中\n");
    }

    printf("車速：%d km/h\n", vehicle->speed);
    printf("エンジン温度：%d ℃\n",
           vehicle->engineTemperature);

    EcuStatus status = checkEcuStatus(vehicle);

    if (status == ECU_ENGINE_OVERHEAT) {
        printf("[WARNING] エンジン温度異常！\n");
        printf("[ECU] 高温状態を検知しました。\n");
    } else {
        printf("[ECU] システム正常\n");
    }

    printf("========================\n\n");
}
