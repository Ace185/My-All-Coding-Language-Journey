// C++ code

int base_delay = 5000;

void setup()
{
 	pinMode(2,OUTPUT);
  	pinMode(5,OUTPUT);
  	pinMode(8,OUTPUT);
}

void loop()
{
	digitalWrite(2,HIGH);
  	delay(base_delay);
	digitalWrite(2,LOW);
  
  	digitalWrite(5,HIGH);
  	delay(2000);
	digitalWrite(5,LOW);
  
  	digitalWrite(8,HIGH);
  	delay(base_delay);
	digitalWrite(8,LOW);
  
  	// delay(5000);
}
