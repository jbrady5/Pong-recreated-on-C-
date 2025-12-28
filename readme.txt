Joe Brady
Fundcomp, final project
Pong

Description:
Pong! This is my recreation of pong on C from sophomore year, fundementals of computing. 
The code works by having the CPU paddle track the ball once it crosses the midline. The player has minimal
control over the ball - hitting it whacks the ball off in a randomized angle. Crude but functional! After
a goal is scored be ready; as soon as a goal is scored, the ball re-enters play. First to 10 wins!

What you need:
This project was built for linux. You'll need a linux platform, and download the g++ compiler and 
the 'make' command. Then, make sure you have all the files in a folder and that the folder is your current
working folder in linux

Steps:
- call 'make' in the folder to compile the project. This should create the files for the project.
- call the execuatable "./pong" to play vs. a computer AI. The user is on the left (player 1), 
and the cpu is on the right (player 2)
- call "./pong AI" to watch two cpu controlled paddles play. 

Controls:
	mouse  --  control pong paddle
	q      --  quit program 