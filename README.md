# Festive Factory 🎄

A little Christmas-themed factory game I made for the **M5Stack M5Stick S3**!

Press the button to make presents, watch them travel down the conveyor, and use the presents you earn to buy upgrades. There are different rarities, luck upgrades, and even a win screen!

## Video Showcase

[Watch Festive Factory on YouTube](https://www.youtube.com/watch?v=f6vi8_vwD-M)

## Features

- Christmas-themed graphics and interface
- Multiple presents on the conveyor
- Four present rarities
- Five different upgrades
- Conveyor speed and capacity upgrades
- Luck upgrades to improve present rarity chances
- Progress saving, so you can turn off your device and come back later
- Win screen when you reach 10,000 presents!

## Present Rarities

| Rarity | Presents Earned |
|---|---:|
| Common | 1× |
| Rare | 2× |
| Mythic | 5× |
| Legendary | 10× |

## Upgrades

There are five upgrades you can purchase using the presents you've earned:

- **Presents per Click** – Earn more presents from each gift.
- **Conveyor Capacity** – Allow more presents on the conveyor.
- **Conveyor Speed** – Make presents move faster.
- **Luck 1** – Improve your chances of getting rarer presents.
- **Luck 2** – Improve your chances even more.

## Controls

| Button | Action |
|---|---|
| Button A | Create a present |
| Button B | Open the upgrade menu |
| Button B (in menu) | Move through upgrades |
| Button A (in menu) | Purchase selected upgrade |

## Saving

Your presents and upgrades are saved using the ESP32 Preferences library. Your progress stays saved even after turning off your M5Stick S3.

## Hardware

- M5Stack M5Stick S3

## Software

- C++
- Arduino IDE
- M5Unified
- ESP32 Preferences

## Releases

[Download Festive Factory v1.0.0](https://github.com/GitDog1203/Festive-Factory/releases/tag/v1.0.0)


## Installation

Install Festive Factory using the firmware file from the [v1.0.0 release](https://github.com/GitDog1203/Festive-Factory/releases/tag/v1.0.0).

1. Download the firmware `.bin` file from the release.
2. Open **M5Burner** on your computer.
3. Connect your M5Stick S3 using USB.
4. Find the M5Stick S3 in M5Burner.
5. Select the option to burn a custom firmware.
6. Choose the downloaded Festive Factory `.bin` file.
7. Select the correct COM port and start flashing.
8. Once flashing is finished, restart your device and enjoy!

## M5Burner

*Coming soon!*

---

Thanks for checking out my project! Hope you enjoy playing Festive Factory! 🎁
