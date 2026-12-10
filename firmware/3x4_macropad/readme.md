# Ideas32 3x4 macropad

A 12-switch macropad with a rotary encoder and push switch, per-key RGB, underglow and an optional SSD1306 128×32 OLED.

* Keyboard Maintainer: [Kean Li](https://github.com/ideas32)
* Hardware Supported: Ideas32 rev0 PCB with the WeAct Studio RP2040 Core Board
* Hardware Availability: [PCB, parts list and build guide](https://github.com/ideas32/3x4-macropad)

## Build on Windows with QMK MSYS

1. Install [QMK MSYS](https://msys.qmk.fm/) and open its terminal. On a new installation, run `qmk setup` to create the QMK firmware checkout and install its dependencies.
2. Run `qmk doctor` and find the **QMK home** path in its output. Open that folder in File Explorer, then open its `keyboards` directory and create an `ideas32` folder there if needed.
3. From this macropad repository, copy the entire `firmware/3x4_macropad` folder into `keyboards/ideas32/`. If a previous copy exists at the destination, move it outside QMK home first to preserve custom keymaps and remove obsolete build files from the target. The revision file should now be at `keyboards/ideas32/3x4_macropad/rev0/keyboard.json` under QMK home.
4. In QMK MSYS, check that QMK recognizes the RP2040 and compile the default keymap.

```sh
qmk info -kb ideas32/3x4_macropad/rev0
qmk compile -kb ideas32/3x4_macropad/rev0 -km default
```

The controller can be unplugged during compilation. If QMK reports an invalid keyboard, check the QMK home path and the location of `rev0/keyboard.json` in step 3.

## Flash the WeAct RP2040 Core Board

1. Locate `ideas32_3x4_macropad_rev0_default.uf2` in QMK home.
2. Hold **BOOTSEL** while plugging the controller into USB, then release it. Windows should show a drive named **RPI-RP2**.
3. Copy the UF2 onto **RPI-RP2**. The drive disappears when the controller reboots.
4. Once the macropad is assembled, open Notepad and press the top three keys from left to right. The default keymap should type `789`.
