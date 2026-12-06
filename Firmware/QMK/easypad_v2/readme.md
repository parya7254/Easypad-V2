# Easypad-V2

![easypad_v2](https://github.com/user-attachments/assets/53b8de84-c9c4-4413-8e60-9ce029d5f399)

*A compact macropad featuring RGB lighting with SK6812 MINI-E Neopixel LEDs, a rotary encoder, a SSD1306 OLED Display and 15 (low-profile) choc mechanical switches!*

* Keyboard Maintainer: [Arya Patel](https://github.com/parya7254)
* Hardware Supported: *RPi Pico, SSD1306 OLED (128x32), SK6812-MINI-E ARGB LEDs*
* Hardware Availability: *https://AliExpress.com*

Make example for this keyboard (after setting up your build environment):

    make easypad_v2:default

Flashing example for this keyboard:

    make easypad_v2:default:flash

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard
* **Physical reset button**: Briefly press the button on the back of the PCB - some may have pads you must short instead
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available
