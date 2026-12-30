// FUN_004461d0 at 004461d0

void FUN_004461d0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  undefined4 in_stack_ffffffc4;
  undefined4 uVar5;
  undefined4 in_stack_ffffffc8;
  undefined4 uVar6;
  undefined4 in_stack_ffffffcc;
  int iVar7;
  undefined4 in_stack_ffffffd0;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  iVar7 = *(int *)(DAT_0075dcdc + 0x8c);
  if ((*(float *)(iVar7 + 0x84) != 15.0) && (*(char *)(iVar7 + 0x10) != -1)) {
    iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
    fVar4 = (float10)FUN_00446020();
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    if ((float10)iVar1 < fVar4) {
      FUN_00429e20();
      FUN_005a7f40(0,in_stack_ffffffc4,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,uVar9,
                   uVar10,uVar11,uVar12,uVar13,uVar14);
      FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
      return;
    }
    FUN_00429e20();
    FUN_005a7f40(0,in_stack_ffffffc4,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,uVar9,
                 uVar10,uVar11,uVar12,uVar13,uVar14);
    iVar1 = *(int *)(SUB_0075dc74 + 0x80);
    iVar2 = *(int *)(iVar1 + 4);
    fVar4 = (float10)FUN_00446020();
    piVar3 = *(int **)(iVar1 + 0x58);
    iVar1 = (int)ROUND(-fVar4);
    if (iVar1 < 1) {
      *piVar3 = *piVar3 - iVar1;
    }
    else {
      piVar3[1] = piVar3[1] + iVar1;
    }
    piVar3 = (int *)(iVar2 + 0xc);
    *piVar3 = *piVar3 + iVar1;
    if (*piVar3 < 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    fVar4 = (float10)FUN_00446020();
    FUN_0048eed0((float)fVar4);
    FUN_0048ee70(0x41700000);
    *(undefined4 *)(iVar7 + 0x70) = 0;
    return;
  }
  uVar14 = 0;
  uVar13 = 0;
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0;
  if (DAT_007605a8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar5 = 0;
  uVar6 = 0;
  if (DAT_007605a8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar8 = 0;
  iVar7 = DAT_007605a8;
  FUN_00429820(DAT_007605a0,DAT_007605a4);
  FUN_005a7f40(0,uVar5,uVar6,iVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14);
  return;
}

