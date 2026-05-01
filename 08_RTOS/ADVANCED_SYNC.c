#include <Arduino_FreeRTOS.h>
#include <event_groups.h>

EventGroupHandle_t eventGroup;

#define BIT_0 (1 << 0)

void Task1(void *pvParameters)
{
  while (1)
  {
    xEventGroupSetBits(eventGroup, BIT_0);
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

void Task2(void *pvParameters)
{
  while (1)
  {
    xEventGroupWaitBits(eventGroup, BIT_0, pdTRUE, pdFALSE, portMAX_DELAY);
    Serial.println("Event received");
  }
}

void setup()
{
  Serial.begin(9600);

  eventGroup = xEventGroupCreate();

  xTaskCreate(Task1, "T1", 128, NULL, 1, NULL);
  xTaskCreate(Task2, "T2", 128, NULL, 1, NULL);
}

void loop() {}