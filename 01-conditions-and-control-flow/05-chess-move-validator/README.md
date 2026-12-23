# Chess Move Validator

## Objective
Validate chess piece movements on an empty 8x8 board.

## Approach
Calculate the absolute horizontal and vertical displacements
to eliminate directional symmetry.

Instead of treating each piece independently, the algorithm
groups movements by their shared geometric properties and
applies the specific restrictions of each piece.

## Concepts
- Symmetry reduction
- Geometric abstraction
- Information reuse
- Boolean logic
- Input validation


