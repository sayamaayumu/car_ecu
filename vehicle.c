
#include <stdio.h>
#include "vehicle.h"

// 車両情報の初期化
void initVehicle(Vehicle *vehicle) {
    vehicle->engineState = ENGINE_STOPPED;
    vehicle->speed = 0;
    vehicle->engineTemperature = 25;
}

// 車速の変更
void setSpeed(Vehicle *vehicle, int speed) {
    if (vehicle->engineState == ENGINE_STOPPED) {
        printf("エンジンが停止しているため変更できません。\n");
        return;
    }

    if (speed < 0 || speed > 200) {
        printf("車速は0～200 km/hの範囲で入力してください。\n");
        return;
    }

    vehicle->speed = speed;
    printf("車速を%d km/hに変更しました。\n", speed);
}

// エンジン温度の変更
void setEngineTemperature(Vehicle *vehicle, int temperature) {
    if (temperature < 0 || temperature > 150) {
        printf("温度は0～150℃の範囲で入力してください。\n");
        return;
    }

    vehicle->engineTemperature = temperature;
    printf("エンジン温度を%d℃に変更しました。\n", temperature);
}

// エンジン始動
void startEngine(Vehicle *vehicle) {
    if (vehicle->engineState == ENGINE_RUNNING) {
        printf("エンジンはすでに始動しています。\n");
        return;
    }

    vehicle->engineState = ENGINE_RUNNING;
    printf("エンジンを始動しました。\n");
}

// エンジン停止
void stopEngine(Vehicle *vehicle) {
    if (vehicle->engineState == ENGINE_STOPPED) {
        printf("エンジンはすでに停止しています。\n");
        return;
    }

    vehicle->engineState = ENGINE_STOPPED;
    vehicle->speed = 0;
    printf("エンジンを停止しました。\n");
}
