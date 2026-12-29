#include <Servo.h>

int i = 0;

Servo myservo1;
Servo myservo2;
Servo myservo3;
Servo myservo4;
Servo myservo5;

void setup() {
  myservo1.attach(3);
  myservo2.attach(5);
  myservo3.attach(6);
  myservo4.attach(9);
  myservo5.attach(11);

}

void loop() {
    myservo1.write(0);
    delay(100);
    myservo2.write(0);
    delay(100);
    myservo3.write(0);
    delay(100);
    myservo4.write(0);
    delay(100);
    myservo5.write(0);
    delay(100);
  for (i; i <= 180; i++) {
    myservo1.write(i);
    delay(2);
    myservo2.write(i);
    delay(2);
    myservo3.write(i);
    delay(2);
    myservo4.write(i);
    delay(2);
    myservo5.write(i);
    delay(2);
  }
  delay(1000);
  for (i; i >= 0; i--) {
    myservo1.write(i);
    delay(2);
    myservo2.write(i);
    delay(2);
    myservo3.write(i);
    delay(2);
    myservo4.write(i);
    delay(2);
    myservo5.write(i);
    delay(2);
  }
  delay(1000);
}
