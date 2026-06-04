const int pulsePin = A0;

int threshold = 550;
bool beatDetected = false;
unsigned long lastBeatTime = 0;
int BPM = 0;

void setup()
{
  Serial.begin(9600);
  Serial.println("Heart Monitor Started");
}

void loop()
{
  int signal = analogRead(pulsePin);

  if(signal > threshold && !beatDetected)
  {
    beatDetected = true;

    unsigned long currentTime = millis();

    if(lastBeatTime > 0)
    {
      BPM = 60000 / (currentTime - lastBeatTime);

      Serial.print("Heart Rate: ");
      Serial.print(BPM);
      Serial.println(" BPM");
    }

    lastBeatTime = currentTime;
  }

  if(signal < threshold)
  {
    beatDetected = false;
  }
}