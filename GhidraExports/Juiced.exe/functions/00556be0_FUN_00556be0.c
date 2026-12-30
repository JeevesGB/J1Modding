// FUN_00556be0 at 00556be0

/* WARNING: Removing unreachable block (ram,0x00556c47) */
/* WARNING: Removing unreachable block (ram,0x00556cd7) */

void __fastcall FUN_00556be0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iStack_14;
  int iStack_10;
  
  piVar6 = (int *)(param_1 + 8);
  uVar9 = 0;
  if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2 != 0) {
    do {
      puVar7 = *(undefined4 **)(*piVar6 + uVar9 * 4);
      puVar7[1] = puVar7[1] + -1;
      uVar1 = puVar7[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar7)(0);
        }
        else {
          (**(code **)*puVar7)(1);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(param_1 + 0xc) - *piVar6 >> 2));
  }
  *(int *)(param_1 + 0xc) = *piVar6;
  piVar5 = (int *)FUN_005646c0();
  iVar8 = *piVar5;
  *piVar5 = *piVar6;
  *piVar6 = iVar8;
  iVar8 = piVar5[1];
  piVar5[1] = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar8;
  iVar8 = piVar5[2];
  if (iVar8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar2 = piVar5[3];
  piVar5[2] = *(int *)(param_1 + 0x10);
  piVar5[3] = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x10) = iVar8;
  *(int *)(param_1 + 0x14) = iVar2;
  if (iStack_10 != 0) {
    FUN_0059ade0();
  }
  piVar6 = (int *)(param_1 + 0x18);
  iStack_14 = 0x10;
  do {
    iVar8 = 0x10;
    do {
      iVar2 = *piVar6;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
        puVar7 = (undefined4 *)FUN_005646c0();
        uVar3 = *puVar7;
        *puVar7 = *(undefined4 *)(iVar2 + 0x14);
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
        uVar3 = puVar7[1];
        puVar7[1] = *(undefined4 *)(iVar2 + 0x18);
        *(undefined4 *)(iVar2 + 0x18) = uVar3;
        iVar4 = puVar7[2];
        if (iVar4 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uVar3 = puVar7[3];
        puVar7[2] = *(undefined4 *)(iVar2 + 0x1c);
        puVar7[3] = *(undefined4 *)(iVar2 + 0x20);
        *(int *)(iVar2 + 0x1c) = iVar4;
        *(undefined4 *)(iVar2 + 0x20) = uVar3;
        if (iStack_10 != 0) {
          FUN_0059ade0();
        }
      }
      piVar6 = piVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    iStack_14 = iStack_14 + -1;
  } while (iStack_14 != 0);
  return;
}

