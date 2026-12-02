# BLDC_HAND-HELD_FAN

![License](https://img.shields.io/badge/license-OHL_v2-green.svg)
![Code](https://img.shields.io/badge/Firmwire-v0.1-red)
![prop](https://img.shields.io/badge/Prop-3_inch-blue)
![in Volt](https://img.shields.io/badge/2¬3s-6A_65w-cyan)


<img width="2400" height="1800" alt="Handheld fan 0002-Photoroom" src="https://github.com/user-attachments/assets/35ace05b-dbfa-49ca-8fba-59e61706838a" />


# [Onshape Source](https://cad.onshape.com/documents/d4bb3085eb1ea2b4767cae13/w/67c74543533ef0bd21ae5f3a/e/4f3254e6dfc14abaab325da2?renderMode=0&uiState=6b0e87c09773a501617feb55)

<img width="1205" height="1600" alt="3c7a73c3-5d04-4a4c-9ad1-6403eacd153e" src="https://github.com/user-attachments/assets/810de011-7f82-408f-b823-fca68d5837d9" /><img width="1103" height="1281" alt="2e745a61-eaa0-432e-807b-5efeb8d345af" src="https://github.com/user-attachments/assets/b9721cd7-9182-4529-84e0-11afd2a21186" />



# SPECIFICATIONS

Motor: 1104 4300kv 2-3s 

Propeller: Gemfan 3024 1.5mm(3 inch)

3D print material: PLA/PETG

ESC: DL03 micro 2-3s 8A (from Aliexpress)

Microcontroller: Xiao ESP32 C3 OR any micro size

Voltage reg: Any cheap 5V buck converter

Battery charging module: 2S(7.4v) 10A Li-ion BMS

Battery: At least 3C 2000mah 18650 Li-ion

# Printables link
https://www.printables.com/model/1848684-bldc-handheld-fan

# Print settings

Print with PLA /PETG

All default settings

supports enabled

Supports for small overhangs disabled

Infill 10-20%

# Components needed

Seeed Studio Xiao ESP32 C3	   x1	

1104 4300kv motor	    x1	

2-3S micro 8A ESC	     x1		

Gemfan 3018 bi-blade	    x1

2S 8A Li-ion 8.4V BMS	      x1	

XT30 connector	      x1	

3A 5V Buck module	        x1	

M1.4*8 screw       x4

18 AWG silicone wire    1ft

30 AWG silicone wire    1ft

## for cost breakdown checkout [bom.csv](/bom.csv) ##


# Wiring Diagram
<img width="2000" height="1414" alt="7 4v IN-Photoroom (1)" src="https://github.com/user-attachments/assets/38aa9f86-33d8-45ae-9b6c-2626e58bd92d" />

# Building process

1. 3D print all 5 Pcs [enclosure ](Encloser/CAD file) using PLA/PETG.

2. Get all the components mentioned in [BOM](/bom.csv)

3. Mount the BLDC motor with 4 M1.4*6mm screw in the main housing

4. Attach the bottom holder to the main mount with Super/CA glue.

5. Route the motor wire.

6. attach the xt30 wire and  2 push button &  Xiao C3.

7. Secure everything with hot glue. 

8. Solder the 3 motor phases to the mini ESC.

9. Solder the 2 push buttons to C3, also the ESC signal wire, 5v to C3, and the rest according to the wiring diagram.
    
10. Upload the code and enjoy your fan that screams more than blowing air :p

# [Demo video](https://youtu.be/xNur0FGQGv8?si=455oWmzMYCL-L3BZ)

