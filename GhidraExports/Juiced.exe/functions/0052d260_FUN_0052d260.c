// FUN_0052d260 at 0052d260

void __fastcall FUN_0052d260(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  float fStack_24;
  
  fStack_24 = 7.606007e-39;
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  fStack_24 = 0.0;
  (**(code **)*puVar3)();
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x24,(float *)(param_1 + 0x24),1);
  uVar2 = (uint)ROUND(*(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
                      *(float *)(param_1 + 0x34));
  if ((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) & 0xfffffffcU) != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x40) +
                     (uVar2 % (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) * 4)
    ;
  }
  iVar4 = (int)(((ulonglong)uVar2 %
                (ulonglong)(*(int *)(param_1 + 0x3c) * *(uint *)(param_1 + 0x38))) %
               (ulonglong)*(uint *)(param_1 + 0x38));
  fStack_24 = (float)iVar4;
  if (iVar4 < 0) {
    fStack_24 = fStack_24 + 4.2949673e+09;
  }
  fStack_24 = fStack_24 * *(float *)(param_1 + 0x24);
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x23,&fStack_24,1);
  return;
}

