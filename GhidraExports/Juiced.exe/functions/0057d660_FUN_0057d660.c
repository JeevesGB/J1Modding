// FUN_0057d660 at 0057d660

undefined4 FUN_0057d660(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  uint local_4;
  
  bVar1 = *param_2;
  param_3 = param_3 + -1;
  param_2 = param_2 + 1;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0057ccf0();
  }
  iVar2 = FUN_0056d560(0);
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    return 5;
  }
  iVar2 = 0;
  if (bVar1 != 0) {
    do {
      if (param_3 < 2) {
        return 4;
      }
      iVar3 = 0;
      if (param_3 + -1 < 1) {
        return 4;
      }
      while (param_2[iVar3 + 1] != 0) {
        iVar3 = iVar3 + 1;
        if (param_3 + -1 <= iVar3) {
          return 4;
        }
      }
      if (iVar3 + 1 == -1) {
        return 4;
      }
      local_4 = (uint)*param_2;
      local_8 = FUN_0057c3e0();
      if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
        FUN_0056d600(&local_8,**(undefined4 **)(param_1 + 8));
      }
      param_3 = param_3 + (-1 - (iVar3 + 1));
      iVar2 = iVar2 + 1;
      param_2 = param_2 + iVar3 + 2;
    } while (iVar2 < (int)(uint)bVar1);
  }
  return 0;
}

