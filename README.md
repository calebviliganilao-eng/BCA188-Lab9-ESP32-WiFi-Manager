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

## Practice results

Fill this in after testing on the board. The supplied screenshots show a portal attempt that did not connect to `Hatdog` because the access point was not found; they do not show a successful connection or a wrong-password test.

| Task | What I did | What I observed |
| --- | --- | --- |
| Wrong password |  |  |
| Reset settings |  |  |
| Change network name |  |  |
| Different network |  |  |

## Documentation

The [screenshot walkthrough](documentation/screenshot-walkthrough.mp4) and [setup screenshots](documentation/README.md) show the portal, network selection page, and failed connection status. A successful connection and Serial Monitor IP address still need a live recording for the lab submission.

**Name:** [your name]

**Assigned number:** [your number]
