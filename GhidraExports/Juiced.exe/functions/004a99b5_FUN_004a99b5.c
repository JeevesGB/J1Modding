// FUN_004a99b5 at 004a99b5

void __fastcall FUN_004a99b5(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int *piVar4;
  uint uVar5;
  
  fVar1 = 0.0;
  iVar2 = *(int *)(in_EAX + 0x80);
  uVar5 = 0;
  while( true ) {
    if (*(short *)(param_1 + 0x78) == 0) {
      piVar4 = *(int **)(iVar2 + 0x84);
    }
    else {
      piVar4 = *(int **)(iVar2 + 0x80);
    }
    if ((uint)(piVar4[1] - *piVar4 >> 2) <= uVar5) break;
    if (*(short *)(param_1 + 0x78) == 0) {
      piVar4 = *(int **)(iVar2 + 0x84);
    }
    else {
      piVar4 = *(int **)(iVar2 + 0x80);
    }
    iVar3 = *(int *)(*piVar4 + uVar5 * 4);
    if (fVar1 < *(float *)(iVar3 + 0x88)) {
      fVar1 = *(float *)(iVar3 + 0x88);
    }
    uVar5 = uVar5 + 1;
  }
  return;
}

