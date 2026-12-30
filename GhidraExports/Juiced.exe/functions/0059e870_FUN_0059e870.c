// FUN_0059e870 at 0059e870

void __thiscall FUN_0059e870(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 in_EAX;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_1 <= (uint)((*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) / 0x24)) {
      FUN_0059ecc0();
      iVar2 = *(int *)(param_2 + 4);
      uVar1 = (*(int *)(param_2 + 4) - param_3) / 0x24;
      if (param_1 < uVar1) {
        FUN_0059ef00(iVar2 + param_1 * -0x24,iVar2);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + param_1 * 0x24;
        FUN_0059f790(param_3);
        iVar2 = param_1 * 0x24 + param_3;
      }
      else {
        FUN_0059f5c0(param_1 - uVar1);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_1 - uVar1) * 0x24;
        FUN_0059ef00(param_3,iVar2);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + uVar1 * 0x24;
      }
      FUN_0059f070(iVar2);
      FUN_0059e350();
      return;
    }
    FUN_0059edb0(param_2,param_3,in_EAX,param_1,0);
  }
  return;
}

