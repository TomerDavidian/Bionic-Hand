#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

Servo myservo1;
Servo myservo2;
Servo myservo3;
Servo myservo4;
Servo myservo5;

int upButton = 8;
int downButton = 11;
int selectButton = 12;
int menu = 1;
int i = 0;
void setup() {
  lcd.init();
  lcd.backlight();
  pinMode(upButton, INPUT_PULLUP);
  pinMode(downButton, INPUT_PULLUP);
  pinMode(selectButton, INPUT_PULLUP);
  myservo1.attach(3);
  myservo2.attach(5);
  myservo3.attach(6);
  myservo4.attach(9);
  myservo5.attach(10);
  updateMenu();
}

void loop() {
  if (!digitalRead(downButton)){
    menu++;
    updateMenu();
    delay(100);
    while (!digitalRead(downButton));
    delay(200);
  }
  if (!digitalRead(upButton)){
    menu--;
    updateMenu();
    delay(100);
    while(!digitalRead(upButton));
    delay(200);
  }
  if (!digitalRead(selectButton)){
    executeAction();
    updateMenu();
    delay(100);
    while (!digitalRead(selectButton));
    delay(200);
  }
}

void updateMenu() {
  switch (menu) {
    case 0:
      menu = 1;
      break;
    case 1:
      lcd.clear();
      lcd.print(">finger num1");
      lcd.setCursor(0, 1);
      lcd.print(" finger num2");
      break;
    case 2:
      lcd.clear();
      lcd.print(" finger num1");
      lcd.setCursor(0, 1);
      lcd.print(">finger num2");
      break;
    case 3:
      lcd.clear();
      lcd.print(">finger num3");
      lcd.setCursor(0, 1);
      lcd.print(" finger num4");
      break;
    case 4:
      lcd.clear();
      lcd.print(" finger num3");
      lcd.setCursor(0, 1);
      lcd.print(">finger num4");
      break;
    case 5:
      lcd.clear();
      lcd.print(">finger num5");
      lcd.setCursor(0, 1);
      lcd.print(" catch a ball");
      break;
    case 6:
      lcd.clear();
      lcd.print(" finger num5");
      lcd.setCursor(0, 1);
      lcd.print(">catch a ball");
      break;
    case 7:
      menu = 4;
      break;
  }
}

void executeAction() {
  switch (menu) {
    case 1:
      action1();
      break;
    case 2:
      action2();
      break;
    case 3:
      action3();
      break;
    case 4:
      action4();
      break;
    case 5:
      action5();
      break;
    case 6:
      catch_ball();
      break;
  }
}

void action1() {
  lcd.clear();
  lcd.print(">prese to exit");
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo1.write(i);
      i--;
      delay(5);
    }
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo1.write(i);
      i++;
      delay(5);
    }
  }
}
void action2() {
  lcd.clear();
  lcd.print(">prese to exit");
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo2.write(i);
      i++;
      delay(5);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo2.write(i);
      i--;
      delay(5);
    }

  }
}
void action3() {
    lcd.clear();
  lcd.print(">prese to exit");
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo3.write(i);
      i++;
      delay(5);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo3.write(i);
      i--;
      delay(5);
    }

  }
}
void action4() {
  lcd.clear();
  lcd.print(">prese to exit");
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo4.write(i);
      i++;
      delay(5);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo4.write(i);
      i--;
      delay(5);
    }

  }
}
void action5() {
  lcd.clear();
  lcd.print(">prese to exit");
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo5.write(i);
      i++;
      delay(5);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo5.write(i);
      i--;
      delay(5);
    }

  }
}
void catch_ball() {
  lcd.clear();
  lcd.print(">prese to exit");
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo1.write(i);
      myservo2.write(i);
      myservo3.write(i);
      myservo4.write(i);
      myservo5.write(i);
      i++;
      delay(3);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo1.write(i);
      myservo2.write(i);
      myservo3.write(i);
      myservo4.write(i);
      myservo5.write(i);
      i--;
      delay(3);
    }
  }
}