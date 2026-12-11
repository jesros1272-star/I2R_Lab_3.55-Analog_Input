 int InPin = A0;
 int val = 0;

void setup() {
 pinMode (InPin,INPUT);
 Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
val = analogRead(InPin);
Serial.println(val,HEX);
delay(1000);
}
