#include <Arduino_FreeRTOS.h>
#include <semphr.h>

SemaphoreHandle_t sem;

void ISR_Function()
{
  xSemaphoreGiveFromISR(sem, NULL);
}

void Task1(void *pvParameters)
{
  while (1)
  {
    if (xSemaphoreTake(sem, portMAX_DELAY))
    {
      Serial.println("Interrupt Event Received");
    }
  }
}

void setup()
{
  Serial.begin(9600);

  sem = xSemaphoreCreateBinary();

  attachInterrupt(digitalPinToInterrupt(2), ISR_Function, FALLING);

  xTaskCreate(Task1, "Task", 128, NULL, 1, NULL);
}

void loop() {}