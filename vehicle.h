
#ifndef VEHICLE_H
#define VEHICLE_H

// エンジンの状態
typedef enum {
    ENGINE_STOPPED,
    ENGINE_RUNNING
} EngineState;

// 車両情報
typedef struct {
    EngineState engineState;
    int speed;
    int engineTemperature;
} Vehicle;

// 車両の初期化
void initVehicle(Vehicle *vehicle);

// 車速の変更
void setSpeed(Vehicle *vehicle, int speed);

// エンジン温度の変更
void setEngineTemperature(Vehicle *vehicle, int temperature);

// エンジン始動
void startEngine(Vehicle *vehicle);

// エンジン停止
void stopEngine(Vehicle *vehicle);

#endif
