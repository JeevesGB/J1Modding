// FUN_0041a500 at 0041a500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a500(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x3c0);
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0) {
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)FUN_00407b20();
      local_10 = *puVar4;
      uStack_c = puVar4[1];
      uStack_8 = puVar4[2];
      uStack_4 = puVar4[3];
      iVar5 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0xc) + 8))(&local_10);
      if (iVar5 != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x128);
        _DAT_0075dcb4 = 1;
        if (iVar5 != *(int *)(param_1 + 0x10)) {
          *(int *)(param_1 + 0x10) = iVar5;
        }
      }
    }
    if (((DAT_0075e840 == 0) || (iVar1 == 0)) ||
       (iVar5 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0xc) + 8))(&local_10),
       iVar1 = SUB_0075dc74, iVar5 == 0)) {
      *(float *)(param_1 + 0x14) = -*(float *)(param_1 + 0x14) * 0.01 + *(float *)(param_1 + 0x14);
    }
    else {
      *(float *)(param_1 + 0x14) =
           (1.0 - *(float *)(param_1 + 0x14)) * 0.3 + *(float *)(param_1 + 0x14);
      fVar3 = *(float *)(param_1 + 0x2c) - *(float *)(*(int *)(iVar1 + 4) + 0x1c);
      *(float *)(param_1 + 0x2c) = fVar3;
      if (fVar3 < 0.0) {
        fVar7 = (float10)FUN_00407ae0();
        *(float *)(param_1 + 0x2c) = (float)(fVar7 * (float10)4.0 + (float10)0.5);
        uVar6 = _rand();
        iVar1 = (uVar6 & 7) + *(int *)(*(int *)(param_1 + 0xc) + 0x10) * 8;
        uVar2 = (&DAT_00766868)[iVar1 * 2];
        iVar1 = (&DAT_0076686c)[iVar1 * 2];
        if (*(int *)(*(int *)(param_1 + 0xc) + 0x144) != 0) goto LAB_0041a630;
        for (; iVar1 == -1; iVar1 = (&DAT_007666ec)[iVar1 * 2]) {
LAB_0041a630:
          uVar6 = _rand();
          iVar1 = (uVar6 & 7) + *(int *)(*(int *)(param_1 + 0xc) + 0x128) * 8;
          uVar2 = (&DAT_007666e8)[iVar1 * 2];
        }
        iVar5 = FUN_0041a780();
        if (((iVar5 != 0) && (iVar1 != -1)) &&
           (*(int *)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) == 0)) {
          thunk_FUN_0106b3a0();
          FUN_005b9610(uVar2,iVar1,auStack_14);
          if (*(int *)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) != 0) {
            iVar1 = **(int **)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4);
            if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
              (**(code **)(iVar1 + 0x34))(DAT_0072428c);
              (**(code **)(**(int **)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) + 0x1c))
                        (DAT_007106e0);
            }
            else {
              (**(code **)(iVar1 + 0x34))(0x3dcccccd);
              (**(code **)(**(int **)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) + 0x1c))
                        (DAT_007106dc);
            }
            (**(code **)(**(int **)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) + 0x28))(0);
            (**(code **)(**(int **)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) + 0x40))(0);
            (**(code **)(**(int **)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) + 0x24))(6000);
            (**(code **)(**(int **)(param_1 + 0x18 + *(int *)(param_1 + 0x28) * 4) + 0x2c))
                      (0x447a0000);
          }
          *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1U & 3;
          return;
        }
      }
    }
  }
  return;
}

