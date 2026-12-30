// FUN_00527a80 at 00527a80

void __fastcall FUN_00527a80(int param_1)

{
  int *piVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar5)(0);
  uVar3 = (uint)ROUND(*(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
                      *(float *)(param_1 + 0x34));
  if ((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) & 0xfffffffcU) != 0) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x40) +
                     (uVar3 % (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) * 4)
    ;
  }
  uVar4 = *(uint *)(param_1 + 0x38);
  uVar2 = (ulonglong)uVar3 % (ulonglong)(*(int *)(param_1 + 0x3c) * uVar4);
  iVar6 = (int)(uVar2 % (ulonglong)uVar4);
  uVar4 = (uint)((int)uVar2 - iVar6) / uVar4;
  fStack_24 = (float)iVar6;
  if (iVar6 < 0) {
    fStack_24 = fStack_24 + 4.2949673e+09;
  }
  fStack_24 = fStack_24 * *(float *)(param_1 + 0x24);
  fStack_20 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fStack_20 = fStack_20 + 4.2949673e+09;
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x24);
  fStack_20 = fStack_20 * *(float *)(param_1 + 0x28);
  uStack_10 = *(undefined4 *)(param_1 + 0x28);
  uStack_c = *(undefined4 *)(param_1 + 0x2c);
  uStack_8 = *(undefined4 *)(param_1 + 0x30);
  uStack_18 = 0;
  uStack_1c = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x23,&fStack_24,2);
  return;
}

