// FUN_005e2701 at 005e2701

uint FUN_005e2701(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      if (*(char *)(uVar1 + param_1) == '\n') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return 0;
}

