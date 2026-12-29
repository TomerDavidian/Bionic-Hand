# Bionic Hand — Standalone Robotic Prosthesis

**Solo End-to-End Hardware, Mechanical CAD & Embedded Firmware Project (2024)**

Independently designed and built a standalone multi-finger servo-actuated robotic hand controlled by an onboard **128×64 SSD1306 I2C OLED display** and 3-button menu UI supporting both individual finger control and preset gesture macros.

---

## Hardware, Mechanical CAD & Firmware Overview
- **Actuation:** 5 independent PWM-controlled finger servos (`D3`, `D5`, `D6`, `D9`, `D11`).
- **Onboard UI:** SSD1306 I2C OLED display (`0x3C`) + 3 tactile navigation buttons (`Up: D8`, `Down: D4`, `Select: D7` with internal pull-ups) enabling standalone operation without an external PC.
- **Mechanical CAD (`mechanical/onshape/`):** Onshape-designed articulated finger joint (`bionic_hand_1_finger_joint.step`) and 5-servo mounting frame (`bionic_hand_servo_holder.step`).
- **Firmware Versions (`firmware/`):**
  - `v1/bionic_hand_v1.ino`: Initial multi-servo actuation prototype.
  - `v2_oled_ui/bionic_hand_v2.ino`: Full menu-driven OLED UI with individual finger articulation and gesture presets.
  - `servo_test/servo_test.ino`: Benchtop servo range and zero-position calibration utility.