#include <Arduino_FreeRTOS.h>
#include <semphr.h>

SemaphoreHandle_t mutex;

void Task1(void *pvParameters)
{
  while (1)
  {
    if (xSemaphoreTake(mutex, portMAX_DELAY))
    {
      Serial.println("Task1 using Serial");
      xSemaphoreGive(mutex);
    }
    vTaskDelay(500 / portTICK_PERIOD_MS);
  }
}

void Task2(void *pvParameters)
{
  while (1)
  {
    if (xSemaphoreTake(mutex, portMAX_DELAY))
    {
      Serial.println("Task2 using Serial");
      xSemaphoreGive(mutex);
    }
    vTaskDelay(500 / portTICK_PERIOD_MS);
  }
}

void setup()
{
  Serial.begin(9600);

  mutex = xSemaphoreCreateMutex();

  xTaskCreate(Task1, "T1", 128, NULL, 1, NULL);
  xTaskCreate(Task2, "T2", 128, NULL, 1, NULL);
}

void loop() {}