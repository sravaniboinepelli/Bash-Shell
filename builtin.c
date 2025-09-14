#include "main.h"
#include "unistd.h"
#include "stdlib.h"
#include "stdio.h"
#include "string.h"

int bashsh_cd(char **args) {
  if (args[1] == NULL) {
    fprintf(stderr, "bashsh: invalid syntax\n");
  } else {
    if (chdir(args[1]) != 0) {
      perror("bashsh");
    }
  }
  return 1;
}

int bashsh_pwd() {
  char cwd[100];
  getcwd(cwd, 200);
  printf("%s\n", cwd);
  return 1;
}

int bashsh_echo(char **args) {
  int i;
  if(args[1][0] == 34){
    for(i=1; ; i++){
      printf("%s ", args[i]);
      if(args[i][strlen(args[i])-1] == 34)
        break;
    }
    printf("\n");
  } else {
    printf("%s\n", args[1]);
  }
  return 1;
}

int bashshExecute(char **args, int bgflag) {

  if (args[0] == NULL) {
    return 1;
  } else if (strcmp(args[0], "cd")==0) {
    bashsh_cd(args);
  } else if (strcmp(args[0], "pwd")==0) {
    bashsh_pwd();
  } else if (strcmp(args[0], "echo")==0) {
    bashsh_echo(args);
  } else if(strcmp(args[0], "pinfo")==0) {
    bashsh_pinfo(args);
  } else if(strcmp(args[0], "ls")==0 || strcmp(args[0], "l")==0) {
    bashsh_ls(args);
  } else {
    return bashshLaunch(args, bgflag);
  }
  return 1;
}
