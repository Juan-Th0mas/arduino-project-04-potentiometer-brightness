#define PMW A0
#define LED 11
#define ADC_MAX 1023
#define PWM_MAX 255

uint8_t brightness = 0;
int sensorValue = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(LED, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  sensorValue = analogRead(PMW);
  brightness = map(sensorValue,0, ADC_MAX, 0, PWM_MAX);
  analogWrite(LED, brightness);
  delay(5);
}
