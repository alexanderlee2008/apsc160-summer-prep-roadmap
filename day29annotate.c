const int sensorPin = A0; //Variably declaration
const int ledPin = 9; //Variably declaration like in C "const int (varaible name) = 'integer value';
int sensorValue; //Variably declaration like in C to show what type of variable it is

void setup() { //setup() acts as main() where the code starts
  pinMode(ledPin, OUTPUT); //Function call with two arguments
}

void loop() { //A loop that runs infinitely. similar to while(1) loop where it is always true.
  sensorValue = analogRead(sensorPin); //Variable assignment to function with argument
  if (sensorValue > 512) {  //If else statement regarding variable. Same writing as C
    digitalWrite(ledPin, HIGH); //Turn on LED
  } else {
    digitalWrite(ledPin, LOW); //Turn of LED
  }
  delay(100); //function with argument that relates to time
}
