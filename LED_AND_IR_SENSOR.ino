// Port declaration
#define IR_SENSOR 2   // IR sensor connected to D2
#define LED 13        // LED connected to D13

void setup() 
{
    pinMode(IR_SENSOR, INPUT);
    pinMode(LED, OUTPUT);
}

void loop() 
{
    int sensorValue = digitalRead(IR_SENSOR);

    if(sensorValue == LOW)   // Object detected
    {
        digitalWrite(LED, HIGH);
        delay(500);

        digitalWrite(LED, LOW);
        delay(500);
    }
    else
    {
        digitalWrite(LED, LOW);
    }
}
