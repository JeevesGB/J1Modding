// FUN_005b3a00 at 005b3a00

undefined4 FUN_005b3a00(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EBX;
  int unaff_EBP;
  bool bVar9;
  
  puVar8 = param_2;
  iVar7 = param_1;
  if (param_5 != 0) {
    uVar4 = FUN_0040a003();
    return uVar4;
  }
  puVar5 = (undefined4 *)FUN_0059af90();
  if (puVar8 == (undefined4 *)0x0) {
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar5 + 4))(0x80,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar6 != 0) {
      iVar7 = FUN_005b2fc0(*(int *)(iVar7 + 0x11c) - *(int *)(iVar7 + 0x118) >> 2,param_1,
                           *(undefined4 *)(*(int *)(*(int *)(iVar7 + 0x30) + 0x40) + 0x8c),
                           *(undefined4 *)(iVar7 + 0xc4));
      goto LAB_005b3b81;
    }
  }
  else {
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar6 = (**(code **)(*(int *)*puVar5 + 4))(0x80,8);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar6 != 0) {
      iVar7 = FUN_005b2fc0(*(int *)(iVar7 + 0x11c) - *(int *)(iVar7 + 0x118) >> 2,param_1,puVar8,
                           *(undefined4 *)(iVar7 + 0xc4));
      goto LAB_005b3b81;
    }
  }
  iVar7 = 0;
LAB_005b3b81:
  param_1 = iVar7;
  if (*(int *)(iVar7 + 0x7c) == 0) {
    piVar2 = *(int **)(iVar7 + 0x7c);
    if (piVar2 != (int *)0x0) {
      iVar6 = *(int *)(*piVar2 + 4);
      piVar1 = (int *)(iVar6 + 4 + (int)piVar2);
      *piVar1 = *piVar1 + -1;
      puVar8 = (undefined4 *)(iVar6 + (int)piVar2);
      uVar3 = puVar8[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar8)(0);
        }
        else {
          (**(code **)*puVar8)(1);
        }
      }
      *(undefined4 *)(iVar7 + 0x7c) = 0;
    }
    FUN_0059ade0();
    iVar7 = 0;
  }
  else {
    *(undefined4 *)(iVar7 + 0x40) = *param_2;
    *(undefined4 *)(iVar7 + 0x44) = param_2[1];
    *(undefined4 *)(iVar7 + 0x48) = param_2[2];
    *(undefined4 *)(iVar7 + 0x4c) = param_2[3];
    iVar6 = *(int *)(iVar7 + 0x7c);
    *(undefined4 *)(iVar6 + 0x10) = *param_2;
    *(undefined4 *)(iVar6 + 0x20) = param_2[1];
    *(undefined4 *)(iVar6 + 0x30) = param_2[2];
    FUN_00534170();
    if (piRam0000011c == piRam00000124) {
      FUN_00596120(piRam0000011c,&param_1,1,1);
    }
    else {
      if (piRam0000011c != (int *)0x0) {
        *piRam0000011c = iVar7;
      }
      piRam0000011c = piRam0000011c + 1;
    }
  }
  if (param_3 != 0) {
    FUN_0050fbb0();
    puVar8 = (undefined4 *)(*(int *)(*(int *)(unaff_EBX + 4) + 4) + 4 + unaff_EBX);
    puVar8[1] = puVar8[1] + -1;
    uVar3 = puVar8[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar8)(0);
      }
      else {
        (**(code **)*puVar8)(1);
      }
    }
    iVar6 = *(int *)(*(int *)(unaff_EBP + 4) + 4);
    piVar2 = (int *)(iVar6 + 8 + unaff_EBP);
    *piVar2 = *piVar2 + -1;
    puVar8 = (undefined4 *)(iVar6 + 4 + unaff_EBP);
    uVar3 = puVar8[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar8)(0);
      }
      else {
        (**(code **)*puVar8)(1);
      }
    }
  }
  if (iVar7 != 0) {
    return *(undefined4 *)(iVar7 + 0x7c);
  }
  return 0;
}

