# Low-Cost Tensile Testing Machine

A compact Arduino-controlled tensile-test rig designed for material-test demonstrations, engineering education, and rapid prototyping.

![Completed tensile-testing machine](docs/images/01-machine-overview.jpg)

## Video demonstration

**[Watch the testing-machine demonstration on YouTube](https://youtu.be/oAjZGFUIM40)**

## Overview

This machine applies a controlled tensile load to a specimen held between a fixed grip and a moving grip. A lead screw driven by a NEMA 17 stepper motor moves the carriage, while an in-line load cell measures the applied force. The project architecture uses an Arduino microcontroller, an A4988 motor driver, and an HX711 load-cell amplifier.

The design was developed as an MAE 598 mechatronics application project. The public repository documents the verified machine architecture and build evidence; it does not claim calibrated universal-testing-machine performance.

## System architecture

![Actuation and sensing block diagram](docs/images/04-system-block-diagram.png)

```mermaid
flowchart TD
    A["Arduino microcontroller"] --> B["A4988 stepper driver"]
    B --> C["NEMA 17 stepper motor"]
    C --> D["Lead screw and moving grip"]
    D --> E["Tensile specimen"]
    E --> F["Load cell"]
    F --> G["HX711 amplifier / ADC"]
    G --> A
```

## Mechanical design

![CAD assembly with labeled components](docs/images/03-cad-assembly.png)

The machine uses a wood base, guide rail, sliding carriage, fixed and moving mounts, adjustable gripping blocks, a motor plate, and a lead-screw actuator. The CAD assembly shows the load cell mounted in line with the specimen so force can be measured while the carriage moves.

## Firmware and design records

The original working files are included so the project can be reviewed from the mechanical layout through the stage-control prototype.

| File | What it contains |
|---|---|
| [Linear-stage Arduino sketch](firmware/linear-stage/LINEAR_STAGE.ino) | Original STEP/DIR motion sketch with a trig/echo distance measurement input |
| [Firmware notes](docs/firmware-notes.md) | Pin map, motion sequence, and the checks still needed before unattended operation |
| [Kinematic calculations](docs/kinematic-calculations.md) | Lead-screw motion relationship and the preliminary motor/drive feasibility check |
| [Original kinematic notes (PDF)](docs/reference/kinematic-calculations.pdf) | Preserved calculation record supplied with the project |
| [Physical-dimension notes](docs/physical-dimensions.md) | Guide, slider, bracket, end-cap, and T-pillar working-drawing record |
| [Original dimension sketch (PDF)](docs/reference/physical-dimensions.pdf) | Preserved hand-drawn dimensional notes |

The included sketch is a linear-stage prototype, not a complete tensile-test controller: it does not read the HX711/load cell or record force-displacement data. It is kept unchanged as a project record rather than being presented as production firmware.

## Build and operation evidence

| Evidence | What it shows |
|---|---|
| [Machine overview](docs/images/01-machine-overview.jpg) | Completed fixture with fixed grip, moving carriage, and in-line load cell |
| [Lab setup](docs/images/02-lab-setup.jpg) | Integrated hardware and electronics at the test bench |
| [Operation demo](docs/images/05-operation-demo.jpg) | Machine in the supplied final setup video |
| [Specimen-test view](docs/images/06-specimen-test.jpg) | Close operational view from the setup video |
| [CAD assembly](docs/images/03-cad-assembly.png) | Component layout and mechanical interfaces |

## Engineering decisions

- Used lead-screw actuation for controlled, repeatable linear motion.
- Used a NEMA 17 stepper motor and A4988 driver for programmable carriage movement.
- Used a load cell and HX711 interface for force sensing and digital data acquisition.
- Used separate fixed and moving grips to keep the specimen aligned during tensile loading.
- Built the frame around accessible components and a modular layout to support low-cost fabrication and educational use.

## Test scope and limitations

The supplied material demonstrates the physical setup, control architecture, an early stage-motion sketch, and preliminary mechanical calculations. It does not include a calibration record, verified load capacity, crosshead-speed validation, force accuracy, strain measurement, stress-strain curves, repeatability data, or specimen-failure results. The available documentation supports a **tensile-testing** configuration; it does not demonstrate cyclic fatigue testing.

See [system notes](docs/system-notes.md), [firmware notes](docs/firmware-notes.md), [kinematic calculations](docs/kinematic-calculations.md), [physical-dimension notes](docs/physical-dimensions.md), [testing scope](docs/testing-scope.md), [media record](docs/media.md), and [third-party notes](THIRD_PARTY.md).
