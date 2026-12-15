# 0001 circuit example
## Experiment No 1

### Components
- Resistor 10R. Tolerance: ±1% 1/4W
- AAA double sided battery holder 8*1.5V
- Duracell AAA 12 LR03/MN2400 1.5V Alkaline, 8x

### Math
#### Ohm's Law
$I = \frac{V}{R} = \frac{12V}{10Ω} = 1.2\text{ A} = 1200\text{ mA}$
#### Power Dissipation
$P = \frac{V^2}{R} = \frac{12^2}{10} = \frac{144}{10} = 14.4\text{ W}$

### Results
The resistor overheated, started smoking.

## Experiment No 2

### Components
- Resistor 1K. Tolerance: ±1% 1/4W
- AAA double sided battery holder 8*1.5V
- Duracell AAA 12 LR03/MN2400 1.5V Alkaline, 8x

### Math
#### Ohm's Law
$I = \frac{V}{R} = \frac{12V}{1000Ω} = 0.012\text{ A} = 12\text{ mA}$
#### Power Dissipation
$P = \frac{V^2}{R} = \frac{12^2}{1000} = \frac{144}{1000} = 0.144\text{ W} = 144\text{ mW}$

### Graph theory
```shell
alias kicad-cli='/Applications/KiCad/KiCad.app/Contents/MacOS/kicad-cli'
# Assume the start location is a git repo root
mkdir -p data/out
export DATA_DIR=$(pwd)/data
cd circuit_theory_and_net_analysis/0001-circuit/
kicad-cli sch export netlist --format kicadxml --output $DATA_DIR/out/circuit_theory_and_net_analysis/0001-circuit-net.xml 0001-circuit.kicad_sch
```

### Results
GVDA GD188 reading
| Voltage (V) |
|--|
|11.57-11.58|

## References
- [Basic Electronics For Beginners](https://youtu.be/uXr4lXYjXuU?list=PL0o_zxa4K1BV9E-N8tSExU1djL6slnjbL&t=153)
- https://www.omnicalculator.com/physics/ohms-law
- https://www.inchcalculator.com/ohms-law-calculator/
- https://www.allaboutcircuits.com/tools/electrical-energy-calculator/
- https://www.omnicalculator.com/physics/resistor-wattage
