// C++ code
//

int relay = 3;
int button = 2;
bool buttonState = 0;
int timer =0;
bool add_time = 0;
bool cycle_queue =0; 

void spin(bool state){
  if (state == 1){
    digitalWrite(relay,HIGH);
    delay(500);
  }
  
  if (state == 0){
   digitalWrite(relay,LOW); 
  }

}

void setup() {
  buttonState = 0;
  timer =0;
  add_time = 0;
  cycle_queue =0; 
  pinMode (relay, OUTPUT);
  pinMode (button, INPUT_PULLUP);


}

void loop() {


  buttonState = digitalRead(button);
 
  if (buttonState ==HIGH){
    if (add_time ==1){
        delay(1000);
        timer += 4; 
        add_time =0; 
    }
    
    if (cycle_queue == 1){

      if (timer >0){
        spin(1);
        timer -= 1; 
      }
      else {
        cycle_queue = 0; 
        spin(0);
      }
    }

  }


  else if (buttonState ==LOW) {
    cycle_queue = 1; 
    add_time = 1;
    spin(0); 
  }
  
}

