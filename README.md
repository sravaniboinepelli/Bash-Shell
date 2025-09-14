## To run the shell, enter the following commands:
	1. make
	2. ./bashsh

### MODULES:

1. `main`:
The driver program that executes the program.

2. `bashshLoop`:
The infinite loop for the shell to run.

3. `bashshRead`:
The read function used continuously by the bashshLoop.

4. `bashshGetArgs`: tokenizes the input.

5. `convertCWD`: converts the home directory to a '~'.

6. `bashsh_ls`: ls command along with the flags -a and -l.

7. `builtin`:
Implements built in commands cd, echo, pwd and calls ls function.

8. `bashsh_pinfo`:
Implements the pinfo command.

9. `bashshLaunch`:
Implements regular shell functions using exec*.
