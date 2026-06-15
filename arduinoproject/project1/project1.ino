int ledPin4 = 10;


void setup() {
  pinMode(ledPin4, OUTPUT);

  
}
void loop(){
espaco(ledPin4,6);
delay(500);
}


void espaco(int ledPin4,int delayms){

for (int i=0 ; i<=255;i++)
{
  analogWrite(ledPin4,i);
  delay(delayms);
}

for (int i=255 ; i>= 0 ;i--)
{
  analogWrite(ledPin4,i);
  delay(delayms);

}

}

