bashsh: main.c bashshLoop.c bashshRead.c bashshGetArgs.c convertCWD.c builtin.c bashshLaunch.c bashsh_ls.c bashsh_pinfo.c
	gcc -o bashsh main.c bashshLoop.c bashshRead.c bashshGetArgs.c convertCWD.c builtin.c bashshLaunch.c bashsh_ls.c bashsh_pinfo.c -I .
