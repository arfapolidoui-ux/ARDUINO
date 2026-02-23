//C++ code//
int led = 13;
int led1 = 12;
int led2 = 11;

void setup() 
{
  Serial.begin(9600);
  pinMode(led, OUTPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop()  
{
  digitalWrite( led, HIGH);
  delay(500);
  digitalWrite(led, LOW);
  delay(1000) ; 
  digitalWrite( led1, HIGH);
  delay(500);
  digitalWrite(led1, LOW);
  delay(1000) ; 
  digitalWrite( led2, HIGH);
  delay(500);
  digitalWrite(led2, LOW);
  delay(1000) ; 

}