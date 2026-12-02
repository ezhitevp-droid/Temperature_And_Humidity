int temparature=25;
int humidity=50;

void setup()
{
  Serial.begin(9600);
  pinMode(5,OUTPUT);
}

void loop()
{
	Serial.print("Humidity:");
  	Serial.print(humidity);
  	Serial.print("%\t");
  
  	Serial.print("Temparature:");
  	Serial.print(temparature);
  	Serial.println(" `C");
  	delay(2000);
}