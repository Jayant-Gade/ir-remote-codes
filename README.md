# IR Remote Codes

IR remote control codes captured with an ESP32-S3, ready to import into **IR Blaster Remote**, **irplus**, **Flipper Zero**, or use directly as simple **Raw JSON**.

## What's Inside

- `IR Blaster Remote/` — Shareable `.json` files for the IR Blaster Remote app
- `irplus/` — Ready-to-import `.irplus` XML files for the irplus app
- `Flipper Zero/` — Ready-to-import `.ir` signal files (`NECext`) for Flipper Zero
- `Raw json/` — Simple `button: hex` JSON maps for scripts & microcontrollers
- `esp32.ino` — ESP32-S3 sketch used to capture IR codes

## Downloads

| Device | Type / Protocol | IR Blaster Remote | irplus | Flipper Zero | Raw JSON |
| --- | :---: | :---: | :---: | :---: | :---: |
| Zebronics ZEB-JUKE BAR 3500 | Speaker (NEC) | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/IR%20Blaster%20Remote/Zebronics%20ZEB-JUKE%20BAR%203500.json) ⭐ | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/irplus/Zebronics%20ZEB-JUKE%20BAR%203500.irplus) ⭐ | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/Flipper%20Zero/Zebronics%20ZEB-JUKE%20BAR%203500.ir) | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/Raw%20json/Zebronics%20ZEB-JUKE%20BAR%203500.json) |
| TCL 55C61B TV | TV (NIKAI) | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/IR%20Blaster%20Remote/TCL%2055C61B%20TV.json) ⭐ | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/irplus/TCL%2055C61B%20TV.irplus) ⭐ | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/Flipper%20Zero/TCL%2055C61B%20TV.ir) | [Download](https://raw.githubusercontent.com/Jayant-Gade/ir-remote-codes/main/Raw%20json/TCL%2055C61B%20TV.json) |

## Quick Usage

- **IR Blaster Remote:** Open the app → Import → select the `.json` file.
- **irplus:** Menu → Import → select the `.irplus` file.
- **Flipper Zero:** Copy the `.ir` file to `SD Card/infrared/` and open it from the Infrared menu.
- **Raw JSON:** Use the `0x...` hex codes directly in ESP32/Arduino (`IRremote`) or Python projects.

## Notes

- ⭐ Marked files are tested and confirmed working.
- The **irplus** and **Flipper Zero** files are converted from the **IR Blaster Remote** files and are not guaranteed to work correctly in all cases.
- In the source `Zebronics ZEB-JUKE BAR 3500.json`, `PLAY_PAUSE` and `RESET` share the same code (`0xC16DB04F`).


## Disclaimer

All product names, brand names, and trademarks (such as Netflix, YouTube, Prime Video, Sony Liv, TCL, Zebronics, Flipper Zero, etc.) mentioned in this repository or inside the remote files are the property of their respective owners. They are used solely for identification and button-labeling purposes. This repository is not affiliated with, endorsed by, or sponsored by any of those companies.

## License

See [LICENSE](LICENSE) for details.
