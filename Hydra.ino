// sensor 1 motor 1
int sen1 = A4;
int mot1en = 6;
int mot1po = 5;
int mot1ne = 4;

// sensor 2 motor 2
int sen2 = A0;
int mot2en = 1;
int mot2po = 3;
int mot2ne = 2;

// sensor 3 motor 3
int sen3 = A1;
int mot3en = 13;
int mot3po = 12;
int mot3ne = 11;

// sensor 4 motor 4
int sen4 = A3;
int mot4en = 8;
int mot4po = 10;
int mot4ne = 9;

// cooling fan 1
int fan1en = 14;
int fan1po = 15;
int fan1ne = 16;

// cooling fan 2
int fan2en = 19;
int fan2po = 18;
int fan2ne = 17;

// dry limit
int drylim = 500;

void setup() {
  pinMode(mot1en, OUTPUT);
  pinMode(mot1po, OUTPUT);
  pinMode(mot1ne, OUTPUT);
  pinMode(mot2en, OUTPUT);
  pinMode(mot2po, OUTPUT);
  pinMode(mot2ne, OUTPUT);
  pinMode(mot3en, OUTPUT);
  pinMode(mot3po, OUTPUT);
  pinMode(mot3ne, OUTPUT);
  pinMode(mot4en, OUTPUT);
  pinMode(mot4po, OUTPUT);
  pinMode(mot4ne, OUTPUT);
  pinMode(fan1en, OUTPUT);
  pinMode(fan1po, OUTPUT);
  pinMode(fan1ne, OUTPUT);
  pinMode(fan2en, OUTPUT);
  pinMode(fan2po, OUTPUT);
  pinMode(fan2ne, OUTPUT);
}

void loop() {
  // motor and sensor 1
  int moisture1 = analogRead(sen1);
  if (moisture1 < drylim) {
    digitalWrite(mot1en, HIGH);
    digitalWrite(mot1po, HIGH);
    digitalWrite(mot1ne, LOW);
  } else {
    digitalWrite(mot1en, HIGH);
    digitalWrite(mot1po, LOW);
    digitalWrite(mot1ne, LOW);
  }

  // motor and sensor 2
  int moisture2 = analogRead(sen2);
  if (moisture2 < drylim) {
    digitalWrite(mot2en, HIGH);
    digitalWrite(mot2po, HIGH);
    digitalWrite(mot2ne, LOW);
  } else {
    digitalWrite(mot2en, LOW);
    digitalWrite(mot2po, LOW);
    digitalWrite(mot2ne, LOW);
  }

  // motor and sensor 3
  int moisture3 = analogRead(sen3);
  if (moisture3 < drylim) {
    digitalWrite(mot3en, HIGH);
    digitalWrite(mot3po, HIGH);
    digitalWrite(mot3ne, LOW);
  } else {
    digitalWrite(mot3en, LOW);
    digitalWrite(mot3po, LOW);
    digitalWrite(mot3ne, LOW);
  }

  // motor and sensor 4
  int moisture4 = analogRead(sen4);
  if (moisture4 < drylim) {
    digitalWrite(mot4en, HIGH);
    digitalWrite(mot4po, HIGH);
    digitalWrite(mot4ne, LOW);
  } else {
    digitalWrite(mot4en, LOW);
    digitalWrite(mot4po, LOW);
    digitalWrite(mot4ne, LOW);
  }

  // cooling fans
  // fan 1
  digitalWrite(fan1en, HIGH);
  digitalWrite(fan1po, HIGH);
  digitalWrite(fan1ne, LOW);

  // fan 2
  digitalWrite(fan2en, HIGH);
  digitalWrite(fan2po, HIGH);
  digitalWrite(fan2ne, LOW);
}
// code is intedce for arduino mega