// FUN_004df5b0 at 004df5b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004df5b0(int param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x78) != 4) {
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0x70);
  if (iVar4 != 0) {
    iVar3 = FUN_005a9fa0();
    if (iVar3 != 0) {
      *(undefined4 *)(iVar4 + 0x70) = 0x43020000;
      *(undefined4 *)(iVar4 + 0x74) = 0x43ab0000;
      FUN_004f86b0(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(*(int *)(param_2 + 0x40) + 0x68),
                   0,0);
      iVar4 = *(int *)(param_1 + 0x70);
      *(undefined4 *)(iVar4 + 0x70) = 0x43020000;
      *(undefined4 *)(iVar4 + 0x74) = 0x43ab0000;
      FUN_004f86b0(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(*(int *)(param_2 + 0x40) + 0x68),
                   0,1);
      uVar1 = *(uint *)(*(int *)(param_1 + 0x70) + 0x40);
      uVar6 = *(uint *)(*(int *)(param_1 + 0x70) + 0x44);
      if (uVar6 < uVar1) {
        fVar2 = _DAT_00724614 * *(float *)(*(int *)(param_2 + 0x40) + 0x104);
        FUN_00407ec0(0x3f800000,0x41200000);
        iVar4 = FUN_00424210(fVar2);
        uVar6 = uVar6 + iVar4;
        if (uVar1 < uVar6) {
          uVar6 = uVar1;
        }
        *(uint *)(*(int *)(param_1 + 0x70) + 0x44) = uVar6;
      }
      uVar5 = FUN_00409ebf();
      return uVar5;
    }
    return 1;
  }
  return 1;
}

