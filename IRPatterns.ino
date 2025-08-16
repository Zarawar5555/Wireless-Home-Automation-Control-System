#include <IRremote.h>
const int irReceiverPin = 11;
IRrecv irrecv(irReceiverPin);
decode_results results;
const int led1 = 3;
const int led2 = 4;
const int led3 = 5;
int dt1=100;
int dt2=200;
int dt3=300;
int pattern = 0;
void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  irrecv.enableIRIn();
  Serial.begin(9600);
}
void loop() {
if (irrecv.decode(&results)) {
Serial.println(results.value, HEX);
switch(results.value) {
case 0x8F4A956:
pattern = 1;
break;
case 0x8F49966:
pattern = 2;
break;
case 0x8F4B946:
pattern = 3;
break;
default:
pattern = 0;
break;
}
irrecv.resume();
}
switch(pattern) {
case 1:
ledPattern1();
break;
case 2:
ledPattern2();
break;
case 3:
ledPattern3();
break;
default:
allOff();
break;
}
}
void ledPattern1() {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    delay(dt3);
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    delay(dt3);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    delay(dt3);
    digitalWrite(led3, LOW);
}
void ledPattern2() {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    delay(dt1);
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    delay(dt1);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    delay(dt1);
    digitalWrite(led3, LOW);
}
void ledPattern3() {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    delay(dt2);
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    delay(dt2);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    delay(dt2);
    digitalWrite(led3, LOW);
}
void allOff() {
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
}
