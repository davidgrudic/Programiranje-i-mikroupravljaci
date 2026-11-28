unsigned long R = 100000;
float C =  47e-6;

float tau;
float vrijeme_punjenja;

void setup() {
  Serial.begin(9600);

  tau = R * C;
  vrijeme_punjenja = 5 * tau;

  Serial.print("Vremenska konstanta tau (s): ");
  Serial.println(tau, 3);

  Serial.print("Vrijeme potpunog punjenja (s): ");
  Serial.println(vrijeme_punjenja, 3);
}

void loop() {
  // put your main code here, to run repeatedly:

}
