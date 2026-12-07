#include <SoftwareSerial.h>

SoftwareSerial mySerial(10, 11);

// LED pins
int A = 2;
int B = 3;
int C = 4;
int D = 5;

char receivedData;

void setup()
{
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);

  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);

  mySerial.begin(9600);
}

void loop()
{
  if (mySerial.available() > 0)
  {
    receivedData = mySerial.read();

    if (receivedData == 'S')
    {
      digitalWrite(A, LOW);
      digitalWrite(B, LOW);
      digitalWrite(C, LOW);
      digitalWrite(D, LOW);
    }

    else if (receivedData == 'M')
    {
      digitalWrite(A, HIGH);
      digitalWrite(B, HIGH);
      digitalWrite(C, HIGH);
      digitalWrite(D, HIGH);
    }

    else if (receivedData == 'L')
    {
      digitalWrite(A, LOW);
      digitalWrite(B, HIGH);
      digitalWrite(C, LOW);
      digitalWrite(D, HIGH);
    }

    else if (receivedData == 'R')
    {
      digitalWrite(A, HIGH);
      digitalWrite(B, LOW);
      digitalWrite(C, HIGH);
      digitalWrite(D, LOW);
    }
  }
}
