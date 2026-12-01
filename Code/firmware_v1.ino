#include <ESP32Servo.h>

#define ESC_PIN      3
#define BUTTON1_PIN  2
#define BUTTON2_PIN  0
// connect the shown D1 to GND, I get that wornggg :p

#define MIN_PWM 1000
#define MAX_PWM 2000

Servo esc;

int motorSpeed = 0;
bool motorRunning = false;

unsigned long button1Start = 0;
unsigned long button2Start = 0;

bool button1Down = false;
bool button2Down = false;

bool button1HoldDone = false;
bool button2HoldDone = false;

const unsigned long HOLD_TIME = 3000;


void setMotorSpeed(int percent)
{
  percent = constrain(percent, 0, 100);

  motorSpeed = percent;

  int pwm = map(percent, 0, 100, MIN_PWM, MAX_PWM);

  esc.writeMicroseconds(pwm);

  Serial.print("Motor: ");
  Serial.print(percent);
  Serial.print("%  PWM: ");
  Serial.println(pwm);
}


void initializeESC()
{
  Serial.println("ESC initialization...");

   esc.writeMicroseconds(MAX_PWM);

  Serial.println("Maximum throttle");
  delay(3000);


  esc.writeMicroseconds(MIN_PWM);

  Serial.println("Minimum throttle");
  delay(5000);

 
  setMotorSpeed(0);

  Serial.println("ESC ready.");
}


void setup()
{
  Serial.begin(115200);

  pinMode(BUTTON1_PIN, INPUT_PULLUP);
  pinMode(BUTTON2_PIN, INPUT_PULLUP);

 
  esc.setPeriodHertz(50);
  esc.attach(ESC_PIN, MIN_PWM, MAX_PWM);

  initializeESC();

  Serial.println();
  Serial.println("================================");
  Serial.println("Hold Button 1 for 3 seconds");
  Serial.println("to start motor at 10%");
  Serial.println("================================");
}


void loop()
{
  bool b1 = digitalRead(BUTTON1_PIN);
  bool b2 = digitalRead(BUTTON2_PIN);


  if (b1 == LOW && !button1Down)
  {
    button1Down = true;
    button1Start = millis();
    button1HoldDone = false;
  }

  if (b1 == LOW &&
      button1Down &&
      !button1HoldDone &&
      millis() - button1Start >= HOLD_TIME)
  {
    button1HoldDone = true;


    if (!motorRunning)
    {
      motorRunning = true;

      setMotorSpeed(10);

      Serial.println("Motor STARTED at 10%");
    }
  }

  if (b1 == HIGH && button1Down)
  {
    if (!button1HoldDone && motorRunning)
    {
      motorSpeed += 5;

      if (motorSpeed > 100)
        motorSpeed = 100;

      setMotorSpeed(motorSpeed);
    }

    button1Down = false;
  }

  if (b2 == LOW && !button2Down)
  {
    button2Down = true;
    button2Start = millis();
    button2HoldDone = false;
  }

  if (b2 == LOW &&
      button2Down &&
      !button2HoldDone &&
      millis() - button2Start >= HOLD_TIME)
  {
    button2HoldDone = true;

    if (motorRunning)
    {
      motorRunning = false;

      setMotorSpeed(0);

      Serial.println("Motor OFF");
    }
  }

  if (b2 == HIGH && button2Down)
  {
 
    if (!button2HoldDone && motorRunning)
    {
      motorSpeed -= 5;

      if (motorSpeed < 10)
        motorSpeed = 10;

      setMotorSpeed(motorSpeed);
    }

    button2Down = false;
  }

  delay(5);
}
