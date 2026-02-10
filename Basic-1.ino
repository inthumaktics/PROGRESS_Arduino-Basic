void setup() {
  // put your setup code here, to run once:
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED_BUILTIN, HIGH);//nyala
  delay(500);//0.5s
  digitalWrite(LED_BUILTIN, LOW);//mati
  delay(500);

}