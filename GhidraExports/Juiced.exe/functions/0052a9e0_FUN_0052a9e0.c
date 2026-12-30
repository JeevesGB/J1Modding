// FUN_0052a9e0 at 0052a9e0

void __fastcall FUN_0052a9e0(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar4)(0);
  fStack_14 = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
              *(float *)(param_1 + 0x24);
  iVar3 = (int)ROUND(fStack_14 * 0.0625) << 4;
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fStack_14 = fStack_14 - fVar2;
  fStack_10 = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
              *(float *)(param_1 + 0x28);
  iVar3 = (int)ROUND(fStack_10 * 0.0625) << 4;
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fStack_10 = fStack_10 - fVar2;
  uStack_8 = 0;
  uStack_c = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x23,&fStack_14,1);
  return;
}

