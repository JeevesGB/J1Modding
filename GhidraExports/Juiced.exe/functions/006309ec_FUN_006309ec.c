// FUN_006309ec at 006309ec

uint FUN_006309ec(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_0062a974(param_2,10);
    if (iVar1 == 0) {
      iVar1 = FUN_0062b186(param_2,10);
      if ((iVar1 == 0) && (iVar1 = FUN_0062b145(param_2,10), iVar1 == 0)) {
        return 0;
      }
      uVar3 = *(uint *)(iVar1 + 0x2c);
      uVar2 = *(uint *)(iVar1 + 0x30);
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0x38);
      uVar2 = *(uint *)(iVar1 + 0x3c);
    }
    if (param_3 < uVar3) {
      for (; param_3 != 0; param_3 = param_3 - 1) {
        uVar2 = *(uint *)(uVar2 + 0x3c);
      }
      return ~uVar2;
    }
  }
  return 0;
}

