const int PWMA = 12;
const int AIN1 = 11;
const int AIN2 = 10;
const int STBY = 9;
const int BIN1 = 8;
const int BIN2 = 7;
const int PWMB = 6;
const int UltraSend = 5;
const int UltraRec = 4;
const int ServoPin = 3;
unsigned int pwm,rpm;
int left,right,front,cm,duration;

#include <Servo.h>
Servo servo1;
int pos = 90;

int ReadDistance() {
  digitalWrite(UltraSend,LOW);
  delayMicroseconds(2);// short low pulse and give a clear high pulse for a clear answer _ _ - - - - - _ _
  digitalWrite(UltraSend,HIGH);
  delayMicroseconds(10);
  digitalWrite(UltraSend,LOW);

  duration = pulseIn(UltraRec,HIGH,30000); // read the duration of the high pulse
  cm = duration * 0.034/2;
  return cm;
}

void TurnRight() {
  pos = 90;
  digitalWrite(AIN1, HIGH);//left forward
  digitalWrite(AIN2, LOW);
  digitalWrite(BIN1, LOW);//right backward
  digitalWrite(BIN2, HIGH);
  delay(750);//certain time until it fully turns 90 degrees depending on your car situation
  digitalWrite(BIN1, HIGH);//right forward
  digitalWrite(BIN2, LOW);
  
}

void TurnLeft() {
  pos = 90;
  digitalWrite(AIN1, LOW);//left backward
  digitalWrite(AIN2, HIGH);
  digitalWrite(BIN1, HIGH);//right forward
  digitalWrite(BIN2, LOW);
  delay(750);
  digitalWrite(AIN1, HIGH);//left forward
  digitalWrite(AIN2, LOW);
  
}

void MoveBack() {
  digitalWrite(AIN1, LOW);//left backward
  digitalWrite(AIN2, HIGH);
  digitalWrite(BIN1, LOW);//right backward
  digitalWrite(BIN2, HIGH);
  delay(2000);

}
//car tops
void Stop() {
  digitalWrite(AIN1, LOW);
  digitalWrite(AIN2, LOW);
  digitalWrite(BIN1, LOW);
  digitalWrite(BIN2, LOW);
}

void MoveForward(){
  digitalWrite(AIN1, HIGH);//left forward
  digitalWrite(AIN2, LOW);
  digitalWrite(BIN1, HIGH);//right forward
  digitalWrite(BIN2, LOW);
  analogWrite(PWMA, pwm);
  analogWrite(PWMB, pwm);
}



void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
//
  pinMode(PWMA, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(STBY, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
  pinMode(PWMB, OUTPUT);
  //motor driver

  //
  pinMode(UltraSend,OUTPUT);
  pinMode(UltraRec, INPUT);
  // Ultrasound
  //
  pinMode(ServoPin,OUTPUT);
  servo1.attach(ServoPin);
  servo1.write(90);
  //Servo
  digitalWrite(STBY, HIGH);
  pwm = 225;

  analogWrite(PWMA, pwm);
  analogWrite(PWMB, pwm);


}

void loop() {



  front = ReadDistance();
  Serial.print(front);

  if (cm == 0 ) {
    Stop();
    Serial.print("No echo detected.");
  }
  else if (cm > 10){
  MoveForward();
  
  }
  else{
    Stop();
    pos = 0;
    servo1.write(pos);
    delay(2000);
    left = ReadDistance();
    Serial.print("Left side: ");
     Serial.println(left);
    pos = 180;
    servo1.write(pos);
    delay(2000);
    right = ReadDistance();
    Serial.print("Right side: ");
    Serial.println(right);
    pos = 90;
    servo1.write(pos);
    delay(1000);
    if (right > left){
      TurnRight();
      Serial.println("Move Right");
    }
    else if (left > right){
      TurnLeft();
      Serial.println("Move Left");
    }
    else{
      MoveForward();
    }
  }
}


