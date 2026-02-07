#define ledRed1 2

void setup() {
  // put your setup code here, to run once:
  pinMode(ledRed1, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledRed1, HIGH); //menyala
  delay(500); //500ms = 0.5s = 1/2 detik
  digitalWrite(ledRed1, LOW); //mati
  delay(500);
}