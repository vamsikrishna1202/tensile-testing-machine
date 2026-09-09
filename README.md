# Low-Cost Tensile Testing Machine

A compact Arduino-controlled tensile-test rig designed for material-test demonstrations, engineering education, and rapid prototyping.

![Completed tensile-testing machine](docs/images/01-machine-overview.jpg)

## Overview

This machine applies a controlled tensile load to a specimen held between a fixed grip and a moving grip. A lead screw driven by a NEMA 17 stepper motor moves the carriage, while an in-line load cell measures the applied force. An Arduino microcontroller coordinates motion and receives force data through an HX711 load-cell amplifier.

The design was developed as an MAE 598 mechatronics application project. The public repository documents the verified machine architecture and build evidence; it does not claim calibrated universal-testing-machine performance.

## System architecture

![Actuation and sensing block diagram](docs/images/04-system-block-diagram.png)

```mermaid
flowchart LR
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

The supplied material demonstrates the physical setup and control architecture. It does not include a calibration record, verified load capacity, crosshead-speed validation, force accuracy, strain measurement, stress-strain curves, repeatability data, or specimen-failure results. The available documentation supports a **tensile-testing** configuration; it does not demonstrate cyclic fatigue testing.

See [system notes](docs/system-notes.md), [testing scope](docs/testing-scope.md), [media record](docs/media.md), and [third-party notes](THIRD_PARTY.md).
