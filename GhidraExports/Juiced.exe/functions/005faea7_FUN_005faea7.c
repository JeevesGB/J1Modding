// FUN_005faea7 at 005faea7

undefined4 __thiscall
FUN_005faea7(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  char cVar1;
  char *pcVar2;
  
  if ((param_6 != 0) && (param_7 != 0)) {
    if (param_3 == -1) {
      if (param_2 == (char *)0x0) {
        param_3 = 0;
      }
      else {
        pcVar2 = param_2;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        param_3 = (int)pcVar2 - (int)(param_2 + 1);
      }
    }
    if ((param_2 != (char *)0x0) || (param_3 == 0)) {
      *param_1 = param_2;
      param_1[6] = param_4;
      param_1[7] = param_5;
      param_1[0xb] = param_6;
      param_1[1] = param_2 + param_3;
      param_1[0xc] = param_7;
      return 0;
    }
  }
  return 0x80004005;
}

