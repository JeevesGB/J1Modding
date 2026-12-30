// FUN_00446640 at 00446640

void FUN_00446640(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  int iStack00000008;
  
  iVar1 = *(int *)(DAT_0075dcdc + 0x8c);
  iStack00000008 = 0;
  if (*(float *)(iVar1 + 0x7c) != 0.0) {
    fVar5 = (float10)FUN_00446140();
    iStack00000008 = (int)ROUND((float)fVar5);
  }
  iVar2 = iStack00000008;
  if (*(float *)(iVar1 + 0x74) != 0.0) {
    fVar5 = (float10)FUN_004460b0();
    iStack00000008 = iVar2 + (int)ROUND((float)fVar5);
  }
  iVar2 = iStack00000008;
  if (*(int *)(iVar1 + 0x84) != 0x41700000) {
    fVar5 = (float10)FUN_00446020();
    iStack00000008 = iVar2 + (int)ROUND((float)fVar5);
  }
  iVar1 = iStack00000008;
  if (iStack00000008 == 0) {
    FUN_00429e20();
    FUN_005a7f40(0);
    return;
  }
  if (*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc) < iStack00000008) {
    FUN_00429e20();
    FUN_005a7f40(0);
    FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    return;
  }
  FUN_00429e20();
  FUN_005a7f40(0);
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
  iVar4 = -iVar1;
  if (iVar4 < 1) {
    *piVar3 = *piVar3 + iVar1;
  }
  else {
    piVar3[1] = piVar3[1] + iVar4;
  }
  piVar3 = (int *)(iVar2 + 0xc);
  *piVar3 = *piVar3 + iVar4;
  if (*piVar3 < 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  FUN_0048eed0((float)iStack00000008);
  FUN_0048ee70(0x41700000);
  FUN_0048ee20(0);
  FUN_0048edd0(0);
  return;
}

