
#ifndef ECU_H
#define ECU_H

#include "vehicle.h"

// ECUの判定結果
typedef enum {
    ECU_NORMAL,
    ECU_ENGINE_OVERHEAT
} EcuStatus;

// 車両の状態を判定
EcuStatus checkEcuStatus(const Vehicle *vehicle);

// 車両情報を表示
void displayVehicleStatus(const Vehicle *vehicle);

#endif
