# NRF54LM20-DK / RAB7 SensorFusion

This project enables to demonstrate how to use the RAB7 SensorFusion board with a nRF54LM20-DK from Nordic.

## Required hardware

- [nRF54LM20-DK](https://www.rutronik24.fr/produit/nordic/nrf54lm20dk/30901665.html)
- [RAB7 SensorFusion](https://www.rutronik24.fr/produit/rutronik/rab7sensorfusion/24886398.html)
- RAB_nRF54 Adapter board

<img src="pictures/nRF54lm20dk_rab7.jpg" style="zoom:20%;" />

## Hardware modification on RAB_nRF54 Adapter Board Rev0

<img src="pictures/rev0_hardware_modifications.png" style="zoom:100%;" />

The PIN 1.02 is internally used for NFC communication and cannot be used for I2C communication.

Therefor you need to connect the I2C SDA signal of the RAB7 SensorFusion board to the P1.05 pin of the nRF54LM20-DK.

<img src="pictures/rev0_hw_change_1.png" style="zoom:100%;" />
<img src="pictures/rev0_hw_change_2.png" style="zoom:100%;" />

## How to use this project

You need Visual Studio Code with nRF Connect plug-in installed.

- Clone the project
- Open the directory in Visual Studio Code
- Click on the nRF Connect plug-in icon in Visual Studio Code
<img src="pictures/step1.png" style="zoom:100%;" />
- Make sure you are using **SDK v3.3.0** and **Toolchain v3.3.0**.
- Enter the needed information and click on "Generate and Build"
<img src="pictures/step2.png" style="zoom:100%;" />
- Click on Flash
- Open VCOM1 and you should see something in the Terminal
<img src="pictures/step3.png" style="zoom:100%;" />

## Some screenshots from the iOS App
<img src="pictures/RSS_App_Homepage.png" style="zoom:100%;" />
<img src="pictures/RSS_App_RAB7.png" style="zoom:100%;" />
<img src="pictures/RSS_App_DPS368.png" style="zoom:100%;" />


## Legal Disclaimer

The evaluation board including the software is for testing purposes only and, because it has limited functions and limited resilience, is not suitable for permanent use under real conditions. If the evaluation board is nevertheless used under real conditions, this is done at one’s responsibility; any liability of Rutronik is insofar excluded. 

<img src="pictures/rutronik.png" style="zoom:50%;" />