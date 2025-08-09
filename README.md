# Mozoa's keymaps
I'm using the repository to store any keymaps I might create for QMK, VIA or VIAL-QMK keyboards


## Current Keymaps
### Binepad BNR1
This is less of a keyboard and more of a rotary dial by Binepad. It features a rotary dial and 1 "key" because pressing the knob counts as a key press.
By default, it comes with a Vial compatible firmware.

Path: keyboards/binepad/bnr1/keymaps/mozoarella

Changes from the default:
- Added an additional layer (this was the main reason as it can not be done from the Vial configurator)
- Layers
    -   0: CCW: Volume Down, Button: Tap Dance 1, CW: Volume Up
    -   1: CCW: Media Previous, Button: N/A, CW: Media Next
    -   2: CCW: N/A, Button: N/A, CW: Macro 0
- Tap Dances:
    -   0
        - Tap: Play/Pause Media
        - Hold: Momentary switch to Layer 2
        - Tap and Hold : Momentary switch to Layer 3

I am still figuring out how to add macros to the keymap in a way where Vial can edit them. If you need some inspiration: Macro 0 is currently set to send the string "gay", press enter and wait 300ms. 

Having it set to the dial means it keeps sending gay as long as you keep rotating the dial.