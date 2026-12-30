// FUN_0069c080 at 0069c080

void FUN_0069c080(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(iVar2 + 0x30) == 0) {
    iVar4 = (**(code **)(*(int *)(param_1 + 0x1b0) + 0xc))
                      (param_1,*(undefined4 *)(iVar2 + 0x38 + *(int *)(iVar2 + 0x40) * 4));
    if (iVar4 == 0) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x30) = 1;
    *(int *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) + 1;
  }
  iVar4 = *(int *)(iVar2 + 0x44);
  if (iVar4 != 0) {
    if (iVar4 == 1) goto LAB_0069c142;
    if (iVar4 != 2) {
      return;
    }
    (**(code **)(*(int *)(param_1 + 0x1b4) + 4))
              (param_1,*(undefined4 *)(iVar2 + 0x38 + *(int *)(iVar2 + 0x40) * 4),
               (uint *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x48),param_2,param_3,param_4);
    if (*(uint *)(iVar2 + 0x34) < *(uint *)(iVar2 + 0x48)) {
      return;
    }
    uVar3 = *param_3;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    if (param_4 <= uVar3) {
      return;
    }
  }
  *(int *)(iVar2 + 0x48) = *(int *)(param_1 + 0x140) + -1;
  iVar4 = *(int *)(param_1 + 0x144);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  if (*(int *)(iVar2 + 0x4c) == iVar4) {
    FUN_0069bf50();
  }
  *(undefined4 *)(iVar2 + 0x44) = 1;
LAB_0069c142:
  puVar1 = (uint *)(iVar2 + 0x34);
  (**(code **)(*(int *)(param_1 + 0x1b4) + 4))
            (param_1,*(undefined4 *)(iVar2 + 0x38 + *(int *)(iVar2 + 0x40) * 4),puVar1,
             *(undefined4 *)(iVar2 + 0x48),param_2,param_3,param_4);
  if (*(uint *)(iVar2 + 0x48) <= *puVar1) {
    if (*(int *)(iVar2 + 0x4c) == 1) {
      FUN_0069be70();
    }
    iVar4 = *(int *)(param_1 + 0x140);
    *(uint *)(iVar2 + 0x40) = *(uint *)(iVar2 + 0x40) ^ 1;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *puVar1 = iVar4 + 1;
    *(int *)(iVar2 + 0x48) = iVar4 + 2;
    *(undefined4 *)(iVar2 + 0x44) = 2;
  }
  return;
}

