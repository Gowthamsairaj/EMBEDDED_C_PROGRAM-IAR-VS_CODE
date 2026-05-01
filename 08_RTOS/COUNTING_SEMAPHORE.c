#include <Arduino_FreeRTOS.h>
#include <semphr.h>

SemaphoreHandle_t sem;

void Task(void *pvParameters)
{
  while (1)
  {
    if (xSemaphoreTake(sem, portMAX_DELAY))
    {
      Serial.println("Resource used");
      vTaskDelay(1000 / portTICK_PERIOD_MS);
      xSemaphoreGive(sem);
    }
  }
}

void setup()
{
  Serial.begin(9600);

  sem = xSemaphoreCreateCounting(3, 3);

  xTaskCreate(Task, "T1", 128, NULL, 1, NULL);
  xTaskCreate(Task, "T2", 128, NULL, 1, NULL);
}

void loop() {}