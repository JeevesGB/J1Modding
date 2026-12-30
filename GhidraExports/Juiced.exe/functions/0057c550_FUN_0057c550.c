// FUN_0057c550 at 0057c550

int __fastcall FUN_0057c550(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1) {
    do {
      if (*(char *)(iVar1 + param_2) == '\0') {
        return iVar1 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1);
  }
  return -1;
}

