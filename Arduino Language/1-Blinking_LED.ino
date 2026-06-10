// C++ code

void setup()
{
    // pinMode() function specifies the pin function of all 2 to 13 pins of arduino
 	pinMode(4,OUTPUT);
}

void loop()
{
    // digitalWrite() function manipulates the pin function specified by pinMode
	digitalWrite(4,HIGH);
    // delay() function creates delay in programes
    // delay's default input is in milliseconds
  	delay(1000);
	digitalWrite(4,LOW);
  	delay(1000);
}
