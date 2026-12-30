// FUN_004bc226 at 004bc226

void __fastcall FUN_004bc226(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 4);
  piVar3 = *(int **)(param_1 + 0x6c);
  *(undefined4 *)(iVar2 + 0x62c) = 0;
  fVar4 = (float)*(int *)(iVar1 + 0x274) + (float)*(int *)(iVar1 + 0x288) +
          (float)*(int *)(iVar1 + 0x29c) + (float)*(int *)(iVar1 + 0x2b0) +
          (float)*(int *)(iVar1 + 0x2c4) + (float)*(int *)(iVar1 + 0x2d8) +
          (float)*(int *)(iVar1 + 0x2ec) + (float)*(int *)(iVar1 + 0x300) +
          (float)*(int *)(iVar1 + 0x314);
  if (*piVar3 != 0) {
    fVar4 = fVar4 + (float)(int)ROUND((float)piVar3[3]);
  }
  if (0.0 < fVar4) {
    *(float *)(iVar2 + 0x62c) = (fVar4 / (float)*(int *)(iVar2 + 0xc)) * 100.0;
  }
  return;
}

