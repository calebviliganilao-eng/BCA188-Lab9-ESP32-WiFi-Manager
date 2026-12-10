# BCA188 Lab 9: ESP32 Wi-Fi Manager

This sketch uses [WiFiManager](https://github.com/tzapu/WiFiManager) to connect an ESP32 to a 2.4 GHz Wi-Fi network. The network name and password are entered on a phone, so changing networks does not require editing the sketch.

## What you need

- ESP32 board and USB cable
- Arduino IDE with ESP32 board support
- WiFiManager by tzapu, installed through Library Manager
- Phone and two 2.4 GHz networks (a router and a hotspot are fine)

## Upload and connect

1. Open [`ESP32_WiFiManager/ESP32_WiFiManager.ino`](ESP32_WiFiManager/ESP32_WiFiManager.ino) in Arduino IDE. Replace `XX` in `portalName` with your assigned number.
2. Select your ESP32 board and port, then upload. Open Serial Monitor at **115200 baud**.
3. On your phone, join `BCA188-ESP32-XX`. Open `http://192.168.4.1` if the setup page does not appear automatically.
4. Choose a 2.4 GHz network, enter its password, and save. The Serial Monitor prints the connected network and the ESP32's IP address.

The setup portal closes after 180 seconds if no connection succeeds, and the board restarts to try again. To change networks while the board is running, hold **BOOT** for 3 seconds, release it, then connect to the setup portal again. Release BOOT before the restart; holding it during startup can put an ESP32 into flashing mode.

The setup access point is open while the portal is active. Use it in a trusted place; anyone nearby can join it.

## Practice tasks

Expected results for each test:

| Task | What to do | Expected result |
| --- | --- | --- |
| Wrong password | Select a visible 2.4 GHz network and enter an incorrect password. | The ESP32 does not connect. The setup portal remains available until its timeout. |
| Reset settings | While connected, hold BOOT for 3 seconds and release it. | Saved Wi-Fi settings are cleared. After restart, the setup network appears again. |
| Change network name | Change `portalName` in the sketch and upload it. | The phone sees the new setup network name. |
| Different network | Clear the saved settings, then configure a phone hotspot. | The ESP32 connects to the hotspot and prints its new IP address without another code change. |

The phone screenshots show one attempted connection to `Hatdog` ending in `AP not found`. That is separate from the wrong-password test.

## Documentation

The [screenshot walkthrough](documentation/screenshot-walkthrough.mp4) and [setup screenshots](documentation/README.md) show the portal, network selection page, and failed connection status. Record a live successful connection and the Serial Monitor IP address for the lab submission.
