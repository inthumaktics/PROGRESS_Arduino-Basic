#define ledRed1 2
#define ledYellow1 4
#define ledGreen1 7
#define ledRed2 8
#define ledGreen2 10
#define ledYellow2 12

void setup() {
  pinMode(ledRed1, OUTPUT);
  pinMode(ledYellow1, OUTPUT);
  pinMode(ledGreen1, OUTPUT);
  pinMode(ledRed2, OUTPUT);
  pinMode(ledYellow2, OUTPUT);
  pinMode(ledGreen2, OUTPUT);
  
}

void loop() {
  // MERAH_1
  digitalWrite(ledRed1, HIGH);
  digitalWrite(ledYellow1, LOW);
  digitalWrite(ledGreen1, LOW);
  digitalWrite(ledRed2, LOW);
  digitalWrite(ledYellow2, LOW);
  digitalWrite(ledGreen2, LOW);

  delay(500);

  // KUNING_1
  digitalWrite(ledRed1, LOW);
  digitalWrite(ledYellow1, HIGH);
  digitalWrite(ledGreen1, LOW);
  digitalWrite(ledRed2, LOW);
  digitalWrite(ledYellow2, LOW);
  digitalWrite(ledGreen2, LOW);
  delay(500);

  // HIJAU_1
  digitalWrite(ledRed1, LOW);
  digitalWrite(ledYellow1, LOW);
  digitalWrite(ledGreen1, HIGH);
  digitalWrite(ledRed2, LOW);
  digitalWrite(ledYellow2, LOW);
  digitalWrite(ledGreen2, LOW);
  delay(500);

  //MERAH_2
  digitalWrite(ledRed2, HIGH);
  digitalWrite(ledYellow2, LOW);
  digitalWrite(ledGreen2, LOW);
  digitalWrite(ledRed1, LOW);
  digitalWrite(ledYellow1, LOW);
  digitalWrite(ledGreen1, LOW);
  delay(500);

   //HIJAU2_2
  digitalWrite(ledRed2, LOW);
  digitalWrite(ledYellow2, LOW);
  digitalWrite(ledGreen2, HIGH);
  digitalWrite(ledRed1, LOW);
  digitalWrite(ledYellow1, LOW);
  digitalWrite(ledGreen1, LOW);
  delay(500);
  
   //KUNING_2
  digitalWrite(ledRed2, LOW);
  digitalWrite(ledYellow2, HIGH);
  digitalWrite(ledGreen2, LOW);
  digitalWrite(ledRed1, LOW);
  digitalWrite(ledYellow1, LOW);
  digitalWrite(ledGreen1, LOW);
  delay(500);


}