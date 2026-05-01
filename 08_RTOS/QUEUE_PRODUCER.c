#include <Arduino_FreeRTOS.h>
#include <queue.h>

QueueHandle_t queue;

void Producer(void *pvParameters)
{
  int value = 0;

  while (1)
  {
    value++;
    xQueueSend(queue, &value, portMAX_DELAY);
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

void Consumer(void *pvParameters)
{
  int received;

  while (1)
  {
    if (xQueueReceive(queue, &received, portMAX_DELAY))
    {
      Serial.println(received);
    }
  }
}

void setup()
{
  Serial.begin(9600);

  queue = xQueueCreate(5, sizeof(int));

  xTaskCreate(Producer, "Producer", 128, NULL, 1, NULL);
  xTaskCreate(Consumer, "Consumer", 128, NULL, 1, NULL);
}

void loop() {}