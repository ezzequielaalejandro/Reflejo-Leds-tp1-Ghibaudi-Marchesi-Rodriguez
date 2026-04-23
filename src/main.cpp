#include <Arduino.h>
int leds [7] ={13,12,14,27,26,25,33};
volatile int tiempo = 500;
volatile int flag ;
int pul = 5;
volatile int puntos = 0;
volatile int i;

void IRAM_ATTR toggel () {
  

   if(i == 3){

    puntos = puntos + 100;                                          //CONDICION SI SE GANA
       tiempo = tiempo / 2;
      
     }else{

    puntos = 0;                                                       //CONDICION SI SE PIERDE
        tiempo = 1000;

     }        
    
    }
void setup() {
  
  Serial.begin(115200);
  delay(1000);

  for( int j = 0; j<= 6; j++)
  {
    pinMode(leds[j], OUTPUT);
  }
  
  pinMode (pul, INPUT_PULLUP);

attachInterrupt(digitalPinToInterrupt (pul) , toggel, FALLING);

}

void loop() {
 
  for(i = 0; i <= 6; i++){

    Serial.print("PUNTOS:");
  Serial.println(puntos);

  digitalWrite(leds[i], HIGH);
  delay(tiempo);
    digitalWrite( leds[i], LOW);

  }

  for(i= 6; i >= 0; i--){

Serial.print("PUNTOS:");
  Serial.println(puntos);

     digitalWrite(leds[i], HIGH);
  delay(tiempo);
    digitalWrite( leds[i], LOW);
    
  }
  
}