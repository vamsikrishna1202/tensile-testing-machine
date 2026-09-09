# Testing scope

## Evidence included

- Completed tensile-test fixture shown in the supplied build photographs.
- CAD assembly identifying the motor, lead screw, guide rail, grips, load cell, moving mount, and specimen location.
- System block diagram showing Arduino control, A4988 motor drive, NEMA 17 actuation, and HX711 load-cell acquisition.
- Original Arduino linear-stage motion sketch and its pin-level control record.
- Original kinematic calculation notes and hand-drawn physical-dimension record.
- Short final setup video, represented by selected stills rather than storing the original video in Git.

## Claims intentionally not made

The supplied material does not establish the following values, so they are not claimed by this repository:

- Load-cell calibration or measurement uncertainty
- Maximum safe load
- Crosshead displacement accuracy or speed
- Extension or strain measurement accuracy
- Stress-strain curve results
- Repeatability or correlation with a calibrated universal testing machine
- Cyclic fatigue-test capability or fatigue-life results

## Firmware boundary

The included sketch is not a closed-loop tensile-test data-acquisition program. It does not read the load cell, log a test, enforce end-of-travel limits, or establish a safe loading protocol. It should be reviewed and tested without a specimen before it is used to move the stage.

## Recommended next validation steps

1. Calibrate the load cell with traceable known weights.
2. Measure carriage travel per motor step and validate backlash.
3. Record force and displacement against time for a controlled specimen test.
4. Compare the result with a calibrated reference system before reporting material properties.
