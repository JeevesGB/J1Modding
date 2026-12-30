// FUN_00436d70 at 00436d70

void FUN_00436d70(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = SUB_0075dc74;
  iVar3 = *(int *)(SUB_0075dc74 + 0x38);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) && (*(int *)(iVar3 + 0xc) != 0)) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
  }
  if (*(int *)(iVar2 + 0x48) != 0) {
    fVar1 = *(float *)(*(int *)(iVar2 + 100) + 0x54);
    if (fVar1 == 0.0) {
      return;
    }
    iVar3 = FUN_00409230();
    if (iVar3 == 0) {
      FUN_00408ec0(1,1);
    }
    iVar3 = *(int *)(SUB_0075dc74 + 0x48);
    if ((*(int *)(iVar3 + 8) != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      *(float *)(iVar3 + 0x1c) = fVar1;
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 1;
  return;
}

