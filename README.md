# Obstacle Avoiding Robot
This robot avoids obstacles in front of it by scanning left and right and repeating the process. I built it to understand how a self-moving robot operates.

# Components Used

- 18cm*10cm carboard
- 3 wheels 3cm radius
- 5 rubber bands
- stick
- Breadboard
- HC-SR04 Ultrasound sensor
- SG90/MG90 Servo
- TB6612FNG Motor Driver
- 2 Yellow TT DC Motors
- Wires to connect breadboard to Arduino
- 2x 6V/9V Battery

# How It Works
The robot measures the distance in front of it using the HC-SR04 ultrasonic sensor.

When an obstacle is detected within a certain distance, the robot stops and scans the surroundings by turning the sensor left and right using the SG90 servo.

It compares the distances detected on both sides and turns toward the direction with more available space. It then continues moving forward and repeats the process.

# Challenges Encountered

Problem 1: Robot Body

Issue: Building a robot chassis using limited materials.

Cause: I wanted to save money and build my own chassis instead of purchasing a commercial one.

Solution: After researching and comparing my design with a typical 4WD Smart Robot Car Chassis Kit, I realised that I only needed to make two holes for the motor wires. This allowed the motors to be attached to the cardboard body while keeping the remaining components on top.

Problem 2: Battery Pack

Issue: Grease leaked from my original 6V battery pack.

Cause: There was a problem with the battery pack that I did not feel comfortable handling.

Solution: I replaced the damaged battery pack with a 9V battery supply using a 9V battery clip connector and the remaining wires to connect it to the motor driver.

Problem 3: Arduino Power Supply

Issue: I did not have a barrel jack to power the Arduino.

Cause: My available power supply did not have the required connector.

Solution: I used a power bank to supply power to the Arduino while carrying the robot.

Problem 4: SG90 not working

Issue: All my SG90s were at the state of glitching

Cause: My SG90 motors were made of plastic gears

Solution: I bought both MG90 and MG996R servo models to test which servo fits and is optional for my robot. I preferred MG90 due to the size of MG996R being too big

Problem 5: Wheels no Grip

Issue: My robot won't move forward

Cause: My wheels are made of cardboard

Solution: I thought of using rubber band but my wheel was too thin for that so I used glue gun on the wheel instead. It gripped the floor well and I thought of it because i saw the video of sharkwheel.

# Experiment Analysis

1st Run: I realized that the object was too short so I replaced it with a higher object
2nd Run: I noticed that it could just be in place after looking left-right continuously if it's facing something too close
3rd Run: I needed to wiggle my power source (power bank) for the robot to keep moving.
4th Run: Same as the 2nd run and driving wasn't really forward and straight it kept turning due to the uneven grip of both wheels.
5th Run: Could be said the same as the 2nd and 4th run.
6th Run: It was a very unusual run and it just stopped (I think it was starting to lose power).
7th Run: It actually lost power after that like I couldn't run any more tests but for the first 10 seconds it was moving okay like how I wanted to move:
Side Note: It was actually moving pretty well before I ran the experiments because I wanted to do System Testing including Regression Testing to see if it fully works. Although, it started to stop for no reason as the experiments continue as I noticed I had to wiggle the power source for it to move. It was probably due to the lack of power.

# What I Learned

I was able to understand how different components work together to make a self-moving robot. I also learned how to use sensors to detect obstacles and make the robot decide which direction to turn. Wires can also be a problem in electronics so that's why it is important to have a multimeter (which I didn't have for this experiment) to detect whether the wire is usable or not. I also learned that some of my servo models was not working because of the wires that was attached to the 5V pin of the servo. I was also able to learn how to solve problems when working with limited materials and dealing with the robot's body and power supply.

# Robot Body Setup Images
It shows how I setup the Motors without using any glue gun and with simply 3 rubber bands. (Bottom side of the Car)

# Finalized images
It shows the final setup of my project

# Steps
- Gather all the materials.
- Cut a slit at the front centre of the cardboard, ensuring it is not too large.
- Follow the Robot Body Setup images to mount the motors.
- Secure the breadboard using rubber bands.
- Attach the two drive wheels to the motor shafts.
- Insert the remaining wheel into a stick and tape it underneath the chassis, next to the slit.
- Use the remaining rubber bands to attach the SG90 servo and HC-SR04 sensor.
- Secure the SG90 servo in the available space in front of the slit using a glue gun.


