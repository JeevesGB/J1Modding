// FUN_00500d60 at 00500d60

void __fastcall FUN_00500d60(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined ***)(param_1 + -0x38) = &PTR_LAB_006f6004;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_006f6000;
  if (*(int *)(param_1 + -8) != 0) {
    if (*(int *)(param_1 + -0x2c) != 0) {
      FUN_0059ade0();
      *(undefined4 *)(param_1 + -0x2c) = 0;
    }
    if (*(int *)(param_1 + -0xc) != 0) {
      FUN_0059ade0();
      *(undefined4 *)(param_1 + -0xc) = 0;
    }
  }
  iVar3 = *(int *)(param_1 + -0x30);
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  *(undefined ***)(param_1 + -0x38) = &PTR_LAB_006f5e44;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x34) + 4) + -0x34 + param_1) = &PTR_LAB_006f5e40;
  return;
}

