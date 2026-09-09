# System notes

## Functional flow

The tensile-test fixture combines linear actuation and force sensing:

1. An Arduino microcontroller sends step and direction commands to an A4988 driver.
2. The driver energizes a NEMA 17 stepper motor.
3. The motor turns a lead screw that translates the moving grip along the guide rail.
4. The specimen is loaded in tension between the moving grip and fixed grip.
5. The in-line load cell produces a small strain-gauge signal proportional to applied force.
6. The HX711 amplifies and digitizes the load-cell signal for the microcontroller.

![Mechanical assembly](images/03-cad-assembly.png)

## Major components

| Component | Function in the machine |
|---|---|
| NEMA 17 stepper motor | Rotational actuator for controlled linear motion |
| A4988 driver | Drives the stepper motor from Arduino control signals |
| Lead screw | Converts motor rotation into carriage travel |
| Guide rail and sliding carriage | Maintains alignment of the moving mount |
| Fixed and moving grips | Hold the tensile specimen |
| Load cell | Measures tensile force in line with the specimen |
| HX711 module | Amplifies and digitizes the load-cell signal |
| Arduino microcontroller | Intended to coordinate motion and force-data acquisition |

## Design intent

The project was intended as an affordable teaching and prototyping platform that makes the relationships among displacement, force, specimen geometry, and material response visible. Any use as a quantitative materials-test instrument would require an appropriate calibration process and validation against known standards.

## Implemented firmware record

The repository includes the supplied [linear-stage sketch](../firmware/linear-stage/LINEAR_STAGE.ino). It drives the A4988-style STEP/DIR interface and uses a trig/echo distance measurement input. It is an early motion-control prototype only; it does not include the load-cell/HX711 acquisition described in the full system architecture. See the [firmware notes](firmware-notes.md) for the exact pin map and operating checks.
