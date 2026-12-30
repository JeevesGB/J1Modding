// FUN_00567d90 at 00567d90

int __fastcall FUN_00567d90(int param_1)

{
  int in_EAX;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_005679a0();
  iVar4 = in_EAX;
  if (0 < in_EAX) {
    while (iVar1 != 0) {
      pbVar2 = &DAT_00719bac;
      iVar3 = 0;
      PTR_DAT_00719bf8 = &DAT_00719bac;
      if (0 < iVar1 - param_1) {
        do {
          *(byte *)(iVar3 + param_1) = *(byte *)(iVar3 + param_1) ^ *pbVar2;
          pbVar2 = pbVar2 + 1;
          if (*pbVar2 == 0) {
            pbVar2 = &DAT_00719bac;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1 - param_1);
      }
      FUN_00567d00();
      iVar4 = iVar4 + -7 + (param_1 - iVar1);
      param_1 = iVar1 + 7;
      if (iVar4 < 1) break;
      iVar1 = FUN_005679a0();
    }
  }
  return in_EAX - iVar4;
}

