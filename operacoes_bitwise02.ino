unsigned int a = 0x6DB7; // 0110 1101 1011 0111
unsigned int b = 0xA726; // 1010 0111 0010 0110

void setup()
{
  Serial.begin(9600);
  Serial.print("a: "); 
  Serial.println(a, HEX);
  Serial.print("b: "); 
  Serial.println(b, HEX);

  Serial.print("a&b: "); 
  Serial.print(a&b, HEX);
  Serial.print(" - ");
  Serial.println(a&b, BIN); // 0010 0101 0010 0110
  
  Serial.print("a&b: "); 
  Serial.print(a^b, HEX);
  Serial.print(" - ");
  Serial.println(a^b, BIN); // 1100 1010 1001 0001 
  
  Serial.print("a|b: "); 
  Serial.print(a|b, HEX);
  Serial.print(" - ");
  Serial.println(a|b, BIN); // 1110 1111 1011 0111 
}

void loop()
{
}
