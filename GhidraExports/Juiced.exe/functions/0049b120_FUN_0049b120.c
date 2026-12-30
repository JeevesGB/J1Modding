// FUN_0049b120 at 0049b120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049b120(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int unaff_ESI;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float local_20 [2];
  float local_18;
  float local_10 [2];
  float local_8;
  
  if (DAT_0076799c != 0) {
    *(undefined4 *)(unaff_ESI + 0x7c) = DAT_00720c84;
    return;
  }
  if ((*(float *)(unaff_ESI + 0xf0) < 4.0) || (*(int *)(*(int *)(unaff_ESI + 8) + 8) == 0)) {
    iVar6 = *(int *)(unaff_ESI + 0x80) + -1;
    fVar2 = *(float *)(*(int *)(unaff_ESI + 0xc) + 0x10);
    fVar3 = *(float *)(*(int *)(unaff_ESI + 0xc) + 0x30);
    if (iVar6 < 0) {
      iVar6 = ((*(int **)(unaff_ESI + 0x78))[1] - **(int **)(unaff_ESI + 0x78) >> 2) + -1;
    }
    FUN_004a12c0(*(undefined4 *)(unaff_ESI + 0x78),0,iVar6,*(undefined4 *)(unaff_ESI + 0x88),
                 local_20,local_10);
    fVar4 = (fVar2 - local_20[0]) * local_8;
    fVar5 = (fVar3 - local_18) * local_10[0];
    FUN_004a12c0(*(undefined4 *)(unaff_ESI + 0x78),1,iVar6,*(undefined4 *)(unaff_ESI + 0x88),
                 local_20,local_10);
    if (ABS((fVar2 - local_20[0]) * local_8 - (fVar3 - local_18) * local_10[0]) < ABS(fVar4 - fVar5)
       ) {
      *(undefined4 *)(unaff_ESI + 0x7c) = 1;
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x7c) = 0;
    return;
  }
  if ((*(int *)(unaff_ESI + 0x154) - *(int *)(unaff_ESI + 0x150) & 0xfffffffcU) == 0) {
    *(undefined4 *)(unaff_ESI + 0x7c) = DAT_0079d7d8;
    return;
  }
  piVar1 = (int *)**(int **)(unaff_ESI + 0x150);
  iVar6 = *(int *)(unaff_ESI + 0x7c);
  if ((-1000.0 < (float)piVar1[5]) && ((float)piVar1[5] < _DAT_007176dc)) {
    fVar7 = (float10)FUN_0049ace0();
    fVar8 = (float10)FUN_0049ed10();
    if (fVar8 < (float10)(float)fVar7) {
      if (*(float *)(unaff_ESI + 0xbc) == 0.0) {
        *(uint *)(unaff_ESI + 0x7c) = (uint)(*(int *)(*piVar1 + 0x7c) == 0);
      }
      goto LAB_0049b1f7;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
LAB_0049b1f7:
  if (iVar6 != *(int *)(unaff_ESI + 0x7c)) {
    if (800.0 <= ABS((float)piVar1[5])) {
      *(undefined4 *)(unaff_ESI + 0xc0) = 0;
      *(undefined4 *)(unaff_ESI + 0xbc) = 0x40400000;
      return;
    }
    *(int *)(unaff_ESI + 0x7c) = iVar6;
  }
  return;
}

