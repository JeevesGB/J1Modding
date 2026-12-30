// FUN_00d99ba0 at 00d99ba0

char * FUN_00d99ba0(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  return param_1;
}

