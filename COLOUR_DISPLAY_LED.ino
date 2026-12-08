//user interface
#include<LiquidCrystal.h>
LiquidCrystal lcd(13,12,11,10,9,8);//rs,e,db4,db5,db6,db7;
int push=6;
int menu=1;
int r=5;
int g=2;
int b=3;
void setup()
{
  lcd.begin(16,2);
 lcd.setCursor(0,0);
 pinMode(push,INPUT_PULLUP);
  pinMode(r,OUTPUT);
  pinMode(g,OUTPUT);
  pinMode(b,OUTPUT);
  display();
}
void loop()
{
 if(!digitalRead(push))
 {
   menu++;
  if(menu>3)
  {
    menu=1;
  }
  lcd.clear();
  display();
  delay(1000);
 } 
}
void display()
{
  if(menu==1)
  {
    lcd.print(">red");
    lcd.setCursor(0,1);
    lcd.print("blue");
    if(!digitalRead(push))
 {
    digitalWrite(r,1);
    digitalWrite(g,0);
    digitalWrite(b,0);
    }
  }
  else if(menu==2)
  {
    lcd.print(">blue");
    lcd.setCursor(0,1);
    lcd.print("green");
    if(!digitalRead(push))
 {
    digitalWrite(b,1);
    digitalWrite(g,0);
    digitalWrite(r,0);
  }
  }
  else if(menu==3)
  {
    lcd.print(">green");
    lcd.setCursor(0,1);
    lcd.print("blue");
    if(!digitalRead(push))
 {
    digitalWrite(g,1);
    digitalWrite(r,0);
    digitalWrite(b,0);
    }
  }  
}