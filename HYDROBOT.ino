#define ENA 5
#define ENB 6
#define IN1 8
#define IN2 9
#define IN3 10
#define IN4 11

char command;
int speedMotor = 200; // Default speed (0–255)

void setup()
{
Serial.begin(9600);

pinMode(ENA, OUTPUT); pinMode(ENB, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);

stopMotors();
}

void loop()
{
if (Serial.available() > 0)
{
command = Serial.read(); Serial.println(command);

switch (command)
{
case 'F': forward(); break; case 'B': backward(); break; case 'L': left(); break;
case 'R': right(); break;
case 'S': stopMotors(); break;
case '1'...'9': speedMotor = (command - '0') * 28; // 1–9 maps to PWM 28–252 analogWrite(ENA, speedMotor);
 
analogWrite(ENB, speedMotor); break;
}
}
}


void forward()
{
digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW); digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
}

void backward()
{
digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH); digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
}

void left()
{
digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH); digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
}

void right()
{
digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW); digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
}

void stopMotors()
{
digitalWrite(IN1, LOW); digitalWrite(IN2, LOW); digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);
 
}