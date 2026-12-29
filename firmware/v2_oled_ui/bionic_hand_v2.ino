#include <Wire.h>
#include <Servo.h>
#include <Adafruit_GFX.h>// OLED display width, in pixels
#define SCREEN_HEIGHT 64 // OLED display height, in pixels
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128 

// Declaration for an SSD1306 display connected to I2C (SDA, SCL pins)
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

Servo myservo1;
Servo myservo2;
Servo myservo3;
Servo myservo4;
Servo myservo5;

int upButton = 8;
int downButton = 4;
int selectButton = 7;
int menu = 1;
int i = 0;
void setup() {
  Serial.begin(115200);
  myservo1.attach(3);
  myservo2.attach(5);
  myservo3.attach(6);
  myservo4.attach(9);
  myservo5.attach(11);
  //reseting all servos
  myservo1.write(180);
  myservo2.write(180);
  myservo3.write(0);
  myservo4.write(0);
  myservo5.write(0);
  //start lcd display
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) { // Address 0x3D for 128x64
    Serial.println(F("SSD1306 allocation failed"));
    for(;;);
  }
  delay(200);
  display.clearDisplay();
  pinMode(upButton, INPUT_PULLUP);
  pinMode(downButton, INPUT_PULLUP);
  pinMode(selectButton, INPUT_PULLUP);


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
      display.clearDisplay();
      display.setTextSize(2);
      display.setTextColor(WHITE);
      display.setCursor(0, 0);
      display.println(">Finger 1");
      display.setCursor(0, 20);
      display.println("Finger 2");
      display.setCursor(0, 40);
      display.println("Finger 3");
      display.display(); 
      break;
    case 2:
      display.clearDisplay();
      display.setTextSize(2);
      display.setTextColor(WHITE);
      display.setCursor(0, 0);
      display.println("Finger 1");
      display.setCursor(0, 20);
      display.println(">Finger 2");
      display.setCursor(0, 40);
      display.println("Finger 3");
      display.display(); 
      break;
    case 3:
      display.clearDisplay();
      display.setTextSize(2);
      display.setTextColor(WHITE);
      display.setCursor(0, 0);
      display.println("Finger 1");
      display.setCursor(0, 20);
      display.println("Finger 2");
      display.setCursor(0, 40);
      display.println(">Finger 3");
      display.display(); 
      break;
    case 4:
      display.clearDisplay();
      display.setTextSize(2);
      display.setTextColor(WHITE);
      display.setCursor(0, 0);
      display.println(">Finger 4");
      display.setCursor(0, 20);
      display.println("Finger 5");
      display.setCursor(0, 40);
      display.println("CatchBall");
      display.display();
      break;
    case 5:
      display.clearDisplay();
      display.setTextSize(2);
      display.setTextColor(WHITE);
      display.setCursor(0, 0);
      display.println("Finger 4");
      display.setCursor(0, 20);
      display.println(">Finger 5");
      display.setCursor(0, 40);
      display.println("CatchBall");
      display.display();
      break;
    case 6:
      display.clearDisplay();
      display.setTextSize(2);
      display.setTextColor(WHITE);
      display.setCursor(0, 0);
      display.println("Finger 4");
      display.setCursor(0, 20);
      display.println("Finger 5");
      display.setCursor(0, 40);
      display.println(">CatchBall");
      display.display();
      break;
    case 7:
      display.clearDisplay();
      display.setTextSize(2);
      display.setTextColor(WHITE);
      display.setCursor(0, 0);
      display.println(">reset all");
      display.display();
      break;
    case 8:
      menu = 7;
      break;
  }
}

void executeAction() {
  switch (menu) {
    case 1:
      i = 0;
      action1();
      break;
    case 2:
      i = 0;
      action2();
      break;
    case 3:
      i = 0;
      action3();
      break;
    case 4:
      i = 0;
      action4();
      break;
    case 5:
      i = 0;
      action5();
      break;
    case 6:
      i = 0;
      catch_ball();
      break;
    case 7:
      i = 0;
      reset_all();
      break;
  }
}

void action1() {
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.println("prese to  exsit");
  display.display();
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo1.write(180-i);
      i--;
      delay(3);
    }
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo1.write(180-i);
      i++;
      delay(3);
    }
  }
}
void action2() {
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.println("prese to  exsit");
  display.display();
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo2.write(180-i);
      i++;
      delay(3);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo2.write(180-i);
      i--;
      delay(3);
    }

  }
}
void action3() {
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.println("prese to  exsit");
  display.display();
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo3.write(i);
      i++;
      delay(3);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo3.write(i);
      i--;
      delay(3);
    }

  }
}
void action4() {
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.println("prese to  exsit");
  display.display();
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo4.write(i);
      i++;
      delay(3);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo4.write(i);
      i--;
      delay(3);
    }

  }
}
void action5() {
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.println("prese to  exsit");
  display.display();
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      myservo5.write(i);
      i++;
      delay(3);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      myservo5.write(i);
      i--;
      delay(3);
    }

  }
}
void catch_ball() {
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.println("prese to  exsit");
  display.display();
  delay(200);
  while (digitalRead(selectButton) == HIGH){
    while ((!digitalRead(downButton)) && (i <= 180)){
      for (i; (i <= 180) && (!digitalRead(downButton)); i++) {
        while (!digitalRead(downButton)){
          myservo1.write(180-i);
          delay(2);
          myservo2.write(180-i);
          delay(2);
          myservo3.write(i);
          delay(2);
          myservo4.write(i);
          delay(2);
          myservo5.write(i);
          delay(2);
          i++;
        }
        i--;
      }
      delay(3);
    }
    while ((!digitalRead(upButton)) && (i >= 0)){
      for (i; (i >= 0) && (!digitalRead(upButton)); i--) {
        while (!digitalRead(upButton)){
          myservo1.write(180-i);
          delay(2);
          myservo2.write(180-i);
          delay(2);
          myservo3.write(i);
          delay(2);
          myservo4.write(i);
          delay(2);
          myservo5.write(i);
          delay(2);
          i--;
        }
        i++;
      }
      delay(3);
    }
  }
}
void reset_all(){
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.println("1 sec pls");
  display.display();
  delay(500);
  myservo1.write(180);
  myservo2.write(180);
  myservo3.write(0);
  myservo4.write(0);
  myservo5.write(0);
}