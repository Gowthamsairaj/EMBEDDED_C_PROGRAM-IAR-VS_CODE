#include <Arduino_FreeRTOS.h>
#include <timers.h>

TimerHandle_t myTimer;

void TimerCallback(TimerHandle_t xTimer)
{
  Serial.println("Timer Triggered");
}

void setup()
{
  Serial.begin(9600);

  myTimer = xTimerCreate("Timer", 1000 / portTICK_PERIOD_MS, pdTRUE, 0, TimerCallback);

  xTimerStart(myTimer, 0);
}

void loop() {}