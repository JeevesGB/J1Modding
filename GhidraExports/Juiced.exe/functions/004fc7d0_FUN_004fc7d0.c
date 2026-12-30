// FUN_004fc7d0 at 004fc7d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fc7d0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *unaff_EDI;
  bool bVar14;
  int iStack_10;
  int iStack_c;
  
  if (param_4 != (int *)0x0) {
    unaff_EDI[1] = &DAT_006f5f0c;
    unaff_EDI[0x1e] = &PTR_FUN_006ee1bc;
    unaff_EDI[0x1f] = 1;
  }
  *unaff_EDI = &PTR_LAB_006f5cc8;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f5cc4;
  *unaff_EDI = &PTR_LAB_006f5cf0;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f5cec;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[2] = 0;
  *unaff_EDI = &PTR_LAB_006f5f18;
  bVar14 = DAT_0075e02c == DAT_007181d4;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f5f14;
  if (bVar14) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  FUN_005155c0();
  _DAT_0075e044 = 1;
  _strncpy((char *)(unaff_EDI + 0xd),(char *)param_2,0x40);
  pcVar7 = _strrchr((char *)(unaff_EDI + 0xd),0x2e);
  piVar4 = param_3;
  if (pcVar7 != (char *)0x0) {
    *pcVar7 = '\0';
  }
  unaff_EDI[0x1d] = param_3;
  unaff_EDI[6] = 0;
  if (unaff_EDI[0xb] != 0) {
    FUN_004fd120();
    *(undefined4 *)(unaff_EDI[10] + 8) = unaff_EDI[10];
    *(undefined4 *)(unaff_EDI[10] + 4) = 0;
    *(undefined4 *)(unaff_EDI[10] + 0xc) = unaff_EDI[10];
    unaff_EDI[0xb] = 0;
  }
  piVar6 = param_1;
  unaff_EDI[5] = param_1;
  piVar2 = (int *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1);
  *piVar2 = *piVar2 + 1;
  param_4 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    iVar8 = (**(code **)(*param_1 + 8))(param_2);
    if (iVar8 == 0) {
      pbVar3 = (byte *)(*(int *)(unaff_EDI[1] + 4) + 0xb + (int)unaff_EDI);
      *pbVar3 = *pbVar3 | 0x40;
      return;
    }
    FUN_005008d0();
    param_4 = param_1;
    iVar8 = *(int *)(*param_3 + 4);
    piVar4 = (int *)(iVar8 + 4 + (int)param_3);
    *piVar4 = *piVar4 + -1;
    puVar11 = (undefined4 *)(iVar8 + (int)param_3);
    uVar13 = puVar11[1];
    if (((uVar13 & 0xfffffff) == 0) || ((uVar13 & 0x40000000) != 0)) {
      if ((int)uVar13 < 0) {
        (**(code **)*puVar11)();
      }
      else {
        (**(code **)*puVar11)();
      }
    }
    if (param_4 != (int *)0x0) goto LAB_004fc9bf;
  }
  iVar8 = (**(code **)*piVar6)(param_2,0);
  if (iVar8 == 0) {
    pbVar3 = (byte *)(*(int *)(unaff_EDI[1] + 4) + 0xb + (int)unaff_EDI);
    *pbVar3 = *pbVar3 | 0x40;
    return;
  }
  if (param_4 == (int *)0x0) {
    pbVar3 = (byte *)(*(int *)(unaff_EDI[1] + 4) + 0xb + (int)unaff_EDI);
    *pbVar3 = *pbVar3 | 0x40;
    return;
  }
LAB_004fc9bf:
  uVar13 = 0;
  unaff_EDI[6] = param_4;
  puVar1 = unaff_EDI + 7;
  (**(code **)*param_4)(puVar1);
  uVar9 = FUN_0059b040(&param_1);
  iVar8 = FUN_0059ad80(*puVar1 * 0x14,8,uVar9);
  if (param_1 != (int *)0x0) {
    FUN_00401420();
    param_1 = (int *)0x0;
  }
  if (iVar8 != 0) {
    (**(code **)(*param_2 + 0x10))(unaff_EDI[8]);
    (**(code **)*param_1)(iVar8,*puVar1 * 0x14);
    uVar9 = FUN_0059b040(&iStack_10);
    iStack_c = FUN_0059ad80(*puVar1 * 0xc,8,uVar9);
    if (iStack_10 != 0) {
      FUN_00401420();
      iStack_10 = 0;
    }
    if (*puVar1 != 0) {
      puVar10 = (uint *)(iStack_c + 8);
      puVar12 = (uint *)(iVar8 + 0x10);
      do {
        puVar10[-2] = puVar12[-4];
        puVar10[-1] = puVar12[-3];
        uVar5 = *puVar12;
        *puVar10 = uVar5;
        if (puVar12[-1] == 0) {
          *puVar10 = uVar5 | 0x80000000;
        }
        uVar13 = uVar13 + 1;
        puVar12 = puVar12 + 5;
        puVar10 = puVar10 + 3;
      } while (uVar13 < *puVar1);
    }
    uVar13 = 0;
    if (*puVar1 != 0) {
      do {
        FUN_004fd160(&stack0xffffffd8,&stack0xffffffe0);
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar1);
    }
    FUN_0059ade0();
    FUN_0059ade0();
  }
  return;
}

