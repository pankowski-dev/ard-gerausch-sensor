int sensor = 8;   //Steckerpin nummer für sensorsignal
int speed = 9600; //UART Geschwindigkeit
 
void setup(){
  Serial.begin(speed);      //Initialisierung für UART Kommunikation
  pinMode(sensor, INPUT);   //Signal Pin onfiguration
  
  Serial.println("---- Geräuschsensor ----"); 
}
 
void loop(){
  int signal = digitalRead(sensor);      //Lesesignal
  if(signal == HIGH)                     //hoches Signal = Ton erkannt
  {                                    
    Serial.println("!!!Ton erkannt!!!");
  }
  else  {Serial.println("---kein Ton---");}
  
  delay(500);                         //Zeitverzögerung für die Signalauslesung
}