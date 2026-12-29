#include <stdio.h>
#include <stdint.h>

#define RELAY_PIN 5
#define OV_LIMIT_MV 4200    // 과전압 기준 (연습용 값)
#define FAULT_OV (1U << 0)  // 고장 플래그 0번 비트

