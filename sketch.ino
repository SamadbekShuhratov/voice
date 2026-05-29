// Pinlar
const int trigPin = 5;
const int echoPin = 6;
const int buzzer = 2;

void setup() {

  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);

  pinMode(echoPin, INPUT);

  pinMode(buzzer, OUTPUT);
}

void loop() {

  // Ultrasonic signal
  digitalWrite(trigPin, LOW);

  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);

  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Echo signal
  long duration = pulseIn(echoPin, HIGH);

  // Masofa
  int distance = duration * 0.034 / 2;

  Serial.print("Distance: ");

  Serial.println(distance);

  // Agar yaqinlashsa
  if(distance > 0 && distance <= 50) {

    // Masofa yaqin bo‘lsa tez signal
    int speed = map(distance, 1, 50, 50, 500);

    tone(buzzer, 1000);

    delay(100);

    noTone(buzzer);

    delay(speed);
  }

  else {

    noTone(buzzer);
  }
}
