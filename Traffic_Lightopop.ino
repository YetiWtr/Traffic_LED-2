const int LED_Green = 33; //Green LED
const int LED_Yellow = 25;//Yellow LED
const int LED_Red = 26;//Red LED
const int LED_OUT = 27;
const int BTN_IN = 34;
const int BZR_OUT = 32;
void setup() {
  // put your setup code here, to run once:

  Serial.begin(115200);
  Serial.println("");
  
  pinMode(LED_Green,OUTPUT); // We set the LED pin to be an OUTPUT pin
  pinMode(LED_Yellow,OUTPUT);
  pinMode(LED_Red,OUTPUT);
  pinMode(LED_OUT,OUTPUT);
  pinMode(BTN_IN,INPUT);
  pinMode(BZR_OUT,OUTPUT);
}

void loop() {

  
  // put your main code here, to run repeatedly:
digitalRead(BTN_IN); //Read the input of BTN_IN, is it high or low?
 
if (digitalRead(BTN_IN) == HIGH){ //if the button is pressed, the btn in will be high
      Serial.println("Slippin n sliding");
      digitalWrite(LED_Green,LOW);//Green light is off
      digitalWrite(LED_Yellow,HIGH);
      digitalWrite(LED_Red,LOW);
      
      delay(3000);
      digitalWrite(LED_Green,LOW);
      digitalWrite(LED_Yellow,LOW);
      digitalWrite(LED_Red,HIGH);
      
      digitalWrite(LED_Green,LOW);//Green light is off
      digitalWrite(LED_Yellow,LOW);
      digitalWrite(LED_Red,HIGH); 
      digitalWrite(LED_OUT, HIGH); //we will turn on the LED when the button is pressed
      digitalWrite(BZR_OUT,HIGH);// we will activate the buzzer function when the button is pressed
      digitalWrite(LED_Yellow,LOW);
      digitalWrite(LED_Red,HIGH);
      delay(10000); 
        }
  else{
       digitalWrite(LED_Red,LOW);
       digitalWrite(LED_OUT, LOW); //turn off the LED when the button is not pressed
       digitalWrite(BZR_OUT, LOW); // turn off the buzzer when the button is not presssed
       digitalWrite(LED_Green, HIGH);//Green light is on
       delay(5000);//Green light is on for 5000 ms
       digitalWrite(LED_Green,LOW);//Green is off
  
       digitalWrite(LED_Yellow, HIGH);//Yellow light is on 
       delay(3500);//Yellow light is on for 3500 ms
       digitalWrite(LED_Yellow,LOW);// Yellow light is off
      
       digitalWrite(LED_Red, HIGH);
       delay(7500);//Red light is on for 7500 ms
       digitalWrite(LED_Red,LOW);//Red light is off
         }



}
