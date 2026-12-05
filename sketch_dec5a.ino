#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int pir = 7;
int fan = 8;

int count = 0;
int state = LOW;
int previousState = LOW;

void setup()
{
  pinMode(pir, INPUT);
  pinMode(fan, OUTPUT);

  lcd.begin(16, 2);
  lcd.print("Motion Counter");
  delay(1000);
}

void loop()
{
  state = digitalRead(pir);

  if (state == HIGH && previousState == LOW)
  {
    count++;
  }

  if (state == HIGH)
  {
    digitalWrite(fan, HIGH);
  }
  else
  {
    digitalWrite(fan, LOW);
  }

  lcd.setCursor(0, 0);
  lcd.print("Count: ");
  lcd.print(count);
  lcd.print("    ");

  lcd.setCursor(0, 1);

  if (state == HIGH)
    lcd.print("Motion: YES ");
  else
    lcd.print("Motion: NO  ");

  previousState = state;
  delay(100);
}