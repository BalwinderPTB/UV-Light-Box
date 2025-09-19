# UV-Light-Box
This light box is for conducting multiple chemical reactions with different UV light (365nm) flux in Corning 3603 8X12 well plate, consisting of UI, source code, Arduino sketch and KiCad files.
The UV LEDs are on PCB and will be controlled by a Computer through an Arduino UNO R3. The UI is there to take input from user and accordingly control LEDs.
Capabilities:
The UI is able to take input from user about %age brightness of each LED. The brightness control is implemented by pulse width modulation (PWM). It also record time elapsed since the UV Light Box was last turned ON and also provides information about average brightness for each LED. Upon turning off, the UV Light Box saves all the information in a .txt file.
How to setup:
UI - UV Light Box->UI application->dist->UV Light Box.exe
Arduino - Download and install Arduino IDE->"open UV Light Box" folder->"Arduino" folder->open "UV_Light_Box.ino" in Arduino IDE->connect Arduino UNO R3 to computer by USB->in select borad select "Arduino UNO"->click "upload" button at top right corner with arrow pointing left->wait for "done compiling" message.
PCB - Upload order.rar to PCB manufacturer and order stencil if user is going to solder components themselves. If PCB is to be assembled by manufacturer, Upload BOM.xlsx file from KiCad folder to manufacturer's website. Solder 2.54mm Single Row Male Header Connector on backside of PCB to attach Arduino.
Soldering - If user is going to assemble PCB, then following video can be helpful:
https://youtu.be/DYrucIWig24
PCB modification - Download and install KiCad->open "UV Light Box" folder->open "KiCad" folder->open "matrix LED.kicad_pro" in KiCad-> open "matrix LED.kicad_sch" for modifying circuit and "matrix LED.kicad_pcb" for modifying PCB.
