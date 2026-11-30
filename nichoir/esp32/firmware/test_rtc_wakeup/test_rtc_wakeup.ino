// SmartCities - Essai RTC TimerCam (NON ENCORE VALIDE SUR MATERIEL).
// Objectif : verifier la mise hors tension puis le reveil periodique via BM8563.
// Basé sur l'exemple officiel M5Stack "TimerCAM Wakeup".
// Pour le test du sommeil, debrancher l'USB et utiliser uniquement une
// batterie Li-ion/LiPo 1 cellule compatible avec la polarite du connecteur.

#include "M5TimerCAM.h"

void setup() {
  TimerCAM.begin(true);

  Serial.println("RTC TEST : demarrage");
  TimerCAM.Power.setLed(180);
  delay(1000);
  TimerCAM.Power.setLed(0);
  delay(1000);

  Serial.println("RTC TEST : prochain reveil programme dans 15 secondes");
  Serial.flush();
  TimerCAM.Power.timerSleep(15);
}

void loop() {
  // Aucun traitement : la carte doit s'eteindre puis redemarrer via le RTC.
}
