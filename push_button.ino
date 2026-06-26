const int buttonPin = 2;
const int ledPin = 13;

void setup()
{
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
}

void loop()
{
  if(digitalRead(buttonPin) == LOW)
    digitalWrite(ledPin, HIGH);
  else
    digitalWrite(ledPin, LOW);
}
//  push button one terminal = d2 ,  opposite = gnd   led (+ve) = d13   ,  (-ve) = gnd