# Linear-stage firmware notes

The supplied sketch is preserved at [`firmware/linear-stage/LINEAR_STAGE.ino`](../firmware/linear-stage/LINEAR_STAGE.ino). It is a working-stage prototype, not a final tensile-test controller, and has not been refactored in this repository.

## Pin map

| Arduino pin | Signal | Purpose in the sketch |
|---|---|---|
| 2 | `STEP` | Step pulses to the motor driver |
| 3 | `DIR` | Direction command to the motor driver |
| 6 | `TRIG` | Trigger output for the distance measurement |
| 7 | `ECHO` | Echo input for the distance measurement |

The serial interface runs at 9600 baud. The sketch uses `mm_per_step = 0.04` as its stage-conversion value; this is a configuration value that must be verified against the installed lead screw, driver microstepping setting, and measured carriage travel.

## Motion sequence in the supplied sketch

1. A length value is entered through the serial monitor.
2. The program reads the starting distance from the trig/echo sensor.
3. It calculates a target distance equal to the starting distance minus 40% of the entered length.
4. It converts the requested travel into step pulses using `mm_per_step`.
5. It commands one direction, pauses for 5 seconds, commands the return direction, and repeats the sequence inside an infinite loop.

## Checks required before use

- For a positive entered length, the current calculation produces a negative `travelDistance`. The direction and step-count sign must be checked on the real mechanism; a negative `totalSteps` will not execute the sketch's `for` loop.
- The sketch uses an infinite `while (true)` loop and has no motor-enable control, limit switches, emergency stop input, or distance-sensor timeout.
- The code does not read the HX711 or load cell and does not log force, displacement, or time.
- Test movement with the stage unloaded and attended before attaching a specimen or applying force.

For the design-drive assumptions behind the motion conversion, see [kinematic calculations](kinematic-calculations.md).
