int Sinput = A1;
int Buz = 3;

void setup() 
{
  pinMode(Sinput, INPUT);
  pinMode(Buz, OUTPUT);

}

void loop()  
{
 
   
    if(digitalRead(Sinput)==LOW)
     {
       delay (2000);    // we are waiting for two second after the input pulse from the sensor. if the pulse is for more than  2 second then buzzer get triggered
  
       // Check again to confirm drowsiness
        if((digitalRead(Sinput)==LOW)) 
        {
          digitalWrite(Buz, HIGH);   // activates the buzzer (ON)
        }
    
     }
     else
      {
   
        digitalWrite(Buz, LOW); // turns the buzzer OFF
          
      }
   }     