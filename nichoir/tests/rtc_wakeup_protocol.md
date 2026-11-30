# Essai 1 — Mise en veille et réveil RTC de la TimerCam

**Statut : non testé sur le matériel du binôme.**

## Objectif
Vérifier que la TimerCam M5Stack peut couper son alimentation principale sur batterie et se réveiller périodiquement via son RTC BM8563. Cet essai ne valide pas encore la consommation de 2 µA.

## Programme
[`test_rtc_wakeup.ino`](../esp32/firmware/test_rtc_wakeup/test_rtc_wakeup.ino)

## Prérequis
- Carte M5Stack TimerCam avec bibliothèque `TimerCam-arduino`, programmation via Arduino IDE et carte `M5TimerCAM`.
- Câble USB pour téléverser, puis alimentation par batterie Li-ion/LiPo 1 cellule compatible.
- Polarité de la batterie vérifiée **avant** tout raccordement.
- Sauvegarde du code MQTT/caméra précédemment fonctionnel **avant de remplacer le firmware**.

## Protocole
1. Téléverser le programme de test via USB.
2. Déconnecter le câble USB ; le mode batterie seule est nécessaire pour tester l'arrêt réel.
3. Démarrer la TimerCam avec le bouton PWR si nécessaire (pression d'environ 2 secondes selon M5Stack).
4. Observer la LED d'état : environ une seconde allumée puis extinction, avec répétition après la période programmée.
5. Répéter sur au moins trois cycles, puis documenter les observations.
6. Mesurer ultérieurement le courant de repos et les pics de démarrage au PPK2 avec une méthode d'alimentation adaptée. Ne pas injecter 5 V sur le port batterie.

## Résultats — à compléter après test
- Date :
- Type de batterie, tension mesurée :
- Version Arduino IDE / support de carte / bibliothèque :
- Téléversement :
- Nombre de cycles observés :
- Intervalles observés :
- Anomalies :
- Conclusion : non validé

## Ressources
- [Exemple officiel M5Stack TimerCAM Wakeup](https://docs.m5stack.com/en/arduino/m5timer_cam/wakeup)
- [Documentation officielle TimerCam et brochage](https://docs.m5stack.com/en/unit/timercam)
