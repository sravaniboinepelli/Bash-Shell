
void bashshLoop();
char *bashshRead();
char **bashshGetArgs(char *input, char *delim);
void convertCWD(char cwd[]);
int bashsh_cd(char **args);
int bashsh_pwd();
int bashsh_echo(char **args);
int bashsh_ls(char **args);
void bashsh_pinfo(char **args);
int bashshLaunch(char **args, int bgflag);
int bashshExecute(char **args, int bgflag);

char HOME[100];
int bgcount;
char cwd[200], user[200], hostname[200], displayCWD[100];
