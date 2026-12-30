// FUN_006194f6 at 006194f6

undefined4 FUN_006194f6(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    fVar3 = (float)(*(int *)(iVar1 + 0x18) != 0);
  }
  else if (iVar2 == 1) {
    fVar3 = (float)*(int *)(iVar1 + 0x18);
  }
  else if (iVar2 == 2) {
    fVar3 = (float)*(int *)(iVar1 + 0x18);
    if (*(int *)(iVar1 + 0x18) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
  }
  else {
    if (iVar2 != 3) {
      return 0x8876086c;
    }
    fVar3 = (float)*(double *)(iVar1 + 0x18);
  }
  *param_2 = fVar3;
  return 0;
}

