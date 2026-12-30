// FUN_0049c2c0 at 0049c2c0

void __thiscall
FUN_0049c2c0(int param_1,float param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  
  if (in_EAX == 3) {
    in_EAX = *(int *)(param_1 + 0x7c);
  }
  iVar5 = *(int *)(param_1 + 0x80) + -1;
  if (iVar5 < 0) {
    iVar5 = ((*(int **)(param_1 + 0x78))[1] - **(int **)(param_1 + 0x78) >> 2) + -1;
  }
  piVar1 = *(int **)(param_1 + 0x78);
  iVar2 = *(int *)(piVar1[in_EAX * 4] + iVar5 * 4);
  fVar3 = (1.0 - *(float *)(param_1 + 0x88)) * *(float *)(iVar2 + 0x20);
  fVar4 = 1.0 - (fVar3 - param_2) / *(float *)(iVar2 + 0x20);
  for (; fVar3 < param_2; fVar3 = fVar3 + *(float *)(iVar2 + 0x20)) {
    iVar5 = iVar5 + 1;
    if ((piVar1[1] - *piVar1 >> 2) + -1 < iVar5) {
      iVar5 = 0;
    }
    iVar2 = *(int *)(piVar1[in_EAX * 4] + iVar5 * 4);
    fVar4 = (param_2 - fVar3) / *(float *)(iVar2 + 0x20);
  }
  FUN_004a12c0(piVar1,in_EAX,iVar5,fVar4,param_3,param_4);
  if (param_5 != (int *)0x0) {
    iVar5 = iVar5 + 1;
    if (((*(int **)(param_1 + 0x78))[1] - **(int **)(param_1 + 0x78) >> 2) + -1 < iVar5) {
      iVar5 = 0;
    }
    *param_5 = iVar5;
  }
  return;
}

