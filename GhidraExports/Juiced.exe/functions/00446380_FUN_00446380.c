// FUN_00446380 at 00446380

void FUN_00446380(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(float *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x74) == 0.0) {
    FUN_00429e20();
    FUN_005a7f40(0);
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
  fVar4 = (float10)FUN_004460b0();
  if ((float10)iVar1 < fVar4) {
    FUN_00429e20();
    FUN_005a7f40(0);
    FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    return;
  }
  FUN_00429e20();
  FUN_005a7f40(0);
  iVar1 = *(int *)(SUB_0075dc74 + 0x80);
  iVar2 = *(int *)(iVar1 + 4);
  fVar4 = (float10)FUN_004460b0();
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
  fVar4 = (float10)FUN_004460b0();
  FUN_0048eed0((float)fVar4);
  FUN_0048edd0(0);
  return;
}

