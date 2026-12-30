// FUN_00598520 at 00598520

void __thiscall FUN_00598520(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      DAT_0079d864 = DAT_0079d864 + 1;
      FUN_005c9ebf(DAT_0079d864 + param_1);
      iVar1 = _rand();
      *(char *)(uVar2 + param_2) = (char)iVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}

