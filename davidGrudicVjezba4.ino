void setup() {
  // Pokretanje serijske komunikacije brzinom od 9600 bauda
  Serial.begin(9600);

  // Zadana sirova ADC vrijednost (10-bitni ADC, raspon 0 - 1023)
  unsigned int adc = 612;

  // 1. Izračun postotka naponske skale pomoću cjelobrojne aritmetike (UL = 32-bitni zapis)
  byte postotak = (adc * 100UL) / 1023;

  // 2. Izračun stvarnog ulaznog napona u milivoltima (referentni napon 5000 mV)
  unsigned int napon_mV = (adc * 5000UL) / 1023;

  // 3. Izdvajanje donjeg bajta (najnižih 8 bitova) 16-bitne varijable adc
  byte donjiBajt = adc;

  // Ispis rezultata u Serial Monitor
  Serial.println("--- Dijagnostika 10-bitnog ADC-a ---");
  
  Serial.print("Sirova ADC vrijednost: ");
  Serial.println(adc);

  Serial.print("Postotak skale: ");
  Serial.print(postotak);
  Serial.println(" %");

  Serial.print("Ulazni napon: ");
  Serial.print(napon_mV);
  Serial.println(" mV");

  Serial.println("--- Donji bajt (byte donjiBajt = adc) ---");
  
  Serial.print("Dekadski (DEC): ");
  Serial.println(donjiBajt, DEC);

  Serial.print("Heksadekadski (HEX): 0x");
  Serial.println(donjiBajt, HEX);

  Serial.print("Binarni (BIN): ");
  Serial.println(donjiBajt, BIN);
}

void loop() {
  // Prazno jer se dijagnostika izvodi samo jednom pri pokretanju
}