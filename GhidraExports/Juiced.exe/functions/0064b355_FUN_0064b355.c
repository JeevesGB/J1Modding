// FUN_0064b355 at 0064b355

char * __thiscall FUN_0064b355(int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = "input";
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 4) * 4) + 4) & 0x20) != 0) {
    pcVar1 = "output";
  }
  return pcVar1;
}

