# Kinematic calculations

This page records the project calculation notes without turning them into a machine-performance claim. The original two-page document is available as [kinematic-calculations.pdf](reference/kinematic-calculations.pdf).

## Drive train recorded in the notes

| Item | Recorded value |
|---|---:|
| Stepper motor | NEMA 17, 42 x 42 x 48 mm |
| Motor torque | 42 N cm (0.42 N m) |
| Lead screw | Acme, 240 mm long, 8 mm diameter |
| Lead-screw pitch | 2 mm |
| Required loading used for the feasibility check | 1 kg, approximately 9.8 N |

The notes describe the installed screw as moving the plate 2 mm per revolution. For a single-start screw, lead equals pitch, so the working motion relationship is:

\[
\text{linear travel} = \text{lead} \times \text{number of rotations}
\]

Using the recorded 2 mm/rev lead, 10 revolutions correspond to 20 mm of ideal carriage travel. The second example in the source PDF uses a double-start, 5 mm-pitch screw to explain the general relationship; it is not a claim about the installed screw.

## Preliminary force check

The source notes use the listed motor torque and the 4 mm screw radius for a simple screening calculation:

\[
F = \frac{T}{r} = \frac{0.42\ \text{N m}}{0.004\ \text{m}} = 105\ \text{N}
\]

They then apply an 80% allowance, giving an 84 N estimate. The source labels this final value as `Nm`; because it is calculated from a force value, it is reported here as **84 N**, not torque.

This is only a rough feasibility check. It is not a verified axial-load rating for the machine: actual usable load depends on lead-screw geometry and efficiency, motor torque at speed, driver-current setting, friction, carriage alignment, frame stiffness, grip design, and the chosen safety factor.

## What still needs measurement

1. Measure carriage travel per full step and per configured microstep.
2. Confirm the lead screw's number of starts and actual lead.
3. Set and document the A4988 current limit before load testing.
4. Validate the moving fixture and grip assembly under controlled known loads.
5. Calibrate the load cell separately before reporting force or material properties.
