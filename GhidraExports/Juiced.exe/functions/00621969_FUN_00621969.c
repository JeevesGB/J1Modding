// FUN_00621969 at 00621969

int __thiscall FUN_00621969(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_005f890c(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648421(0,*(undefined4 *)(param_1 + 0x14),"UsageType");
  }
  if (iVar1 == 0) {
LAB_006219bb:
    FUN_0061e1f6(0);
    iVar1 = -0x7ff8fff2;
  }
  else {
    *(int *)(param_1 + 0x14) = iVar1;
    if (param_2 != 0) {
      iVar2 = FUN_006483c9(param_2);
      *(int *)(iVar1 + 8) = iVar2;
      if (iVar2 == 0) goto LAB_006219bb;
      iVar1 = FUN_006201d9(iVar2,*(undefined4 *)(iVar2 + 0x18));
      if (iVar1 < 0) {
        return iVar1;
      }
      *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xf1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

