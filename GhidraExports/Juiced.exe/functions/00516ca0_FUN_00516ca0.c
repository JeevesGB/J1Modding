// FUN_00516ca0 at 00516ca0

void __fastcall FUN_00516ca0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float *in_EAX;
  
  fVar2 = (float)**(int **)(param_1 + 0x14);
  if (**(int **)(param_1 + 0x14) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *in_EAX = fVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  in_EAX[1] = fVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_2 = fVar2 + *in_EAX;
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_2[1] = fVar2 + in_EAX[1];
  return;
}

