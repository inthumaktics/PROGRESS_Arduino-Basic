#define ledRed 3
#define ledYellow 5
#define ledGreen 6

void setup() {
  // put your setup code here, to run once:
  pinMode(ledRed, OUTPUT);
  pinMode(ledYellow, OUTPUT);
  pinMode(ledGreen, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(ledRed, 50);
  analogWrite(ledYellow, 50);
  analogWrite(ledGreen, 50);
  delay(1000);

  analogWrite(ledRed, 150);
  analogWrite(ledYellow, 150);
  analogWrite(ledGreen, 150);
  delay(1000);

  analogWrite(ledRed, 255);
  analogWrite(ledYellow, 255);
  analogWrite(ledGreen, 255);
  delay(1000);

//level keterangan : 0 - 255 (8 bit)

}
