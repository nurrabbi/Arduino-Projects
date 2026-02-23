int relay = 8;
void setup() 
{
  pinMode(relay, OUTPUT);
}
void loop() 
{
  digitalWrite(relay, HIGH); // turn the bulb on 
  delay(5000);              // wait for a second
  digitalWrite(relay, LOW); // turn the bulb off 
  delay(5000);              // wait for a second
}