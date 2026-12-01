
#include <stdio.h>
#include "vehicle.h"
#include "ecu.h"

int main(void) {
    Vehicle vehicle;

    // 車両情報の初期化
    initVehicle(&vehicle);

    int choice;
    int value;

    printf("===== 車載ECUシミュレーター =====\n");

    while (1) {
        printf("\n1. 車速を変更\n");
        printf("2. エンジン温度を変更\n");
        printf("3. エンジン始動\n");
        printf("4. エンジン停止\n");
        printf("5. ECU状態を確認\n");
        printf("0. 終了\n");
        printf("選択してください：");

        if (scanf("%d", &choice) != 1) {
            printf("数字を入力してください。\n");

            // 入力バッファをクリア
            while (getchar() != '\n');

            continue;
        }

        switch (choice) {
            case 1:
                printf("車速を入力してください：");

                if (scanf("%d", &value) == 1) {
                    setSpeed(&vehicle, value);
                } else {
                    printf("数字を入力してください。\n");
                    while (getchar() != '\n');
                }
                break;

            case 2:
                printf("エンジン温度を入力してください：");

                if (scanf("%d", &value) == 1) {
                    setEngineTemperature(&vehicle, value);
                } else {
                    printf("数字を入力してください。\n");
                    while (getchar() != '\n');
                }
                break;

            case 3:
                startEngine(&vehicle);
                break;

            case 4:
                stopEngine(&vehicle);
                break;

            case 5:
                displayVehicleStatus(&vehicle);
                break;

            case 0:
                printf("シミュレーターを終了します。\n");
                return 0;

            default:
                printf("正しい番号を選択してください。\n");
                break;
        }
    }

    return 0;
}
