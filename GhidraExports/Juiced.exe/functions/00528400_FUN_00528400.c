// FUN_00528400 at 00528400

void __fastcall FUN_00528400(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float fStack_24;
  
  fStack_24 = 7.577891e-39;
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  fStack_24 = 0.0;
  (**(code **)*puVar6)();
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x24,(float *)(param_1 + 0x24),1);
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
  iVar8 = (int)ROUND(*(float *)(iVar2 + 0x110) * *(float *)(param_1 + 0x34));
  if ((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) & 0xfffffffcU) == 0) {
    iVar7 = *(int *)(param_1 + 0x3c) * *(int *)(param_1 + 0x38);
    fVar3 = (float)iVar7;
    if (iVar7 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)iVar8;
    if (iVar8 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    uVar5 = (uint)ROUND(fVar4 + fVar3 * *(float *)(iVar2 + 0x14c));
  }
  else {
    iVar7 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
    fVar3 = (float)iVar7;
    if (iVar7 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)iVar8;
    if (iVar8 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    uVar5 = *(uint *)(*(int *)(param_1 + 0x40) +
                     ((uint)(int)ROUND(fVar4 + fVar3 * *(float *)(iVar2 + 0x14c)) %
                     (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) * 4);
  }
  iVar8 = (int)(((ulonglong)uVar5 %
                (ulonglong)(*(int *)(param_1 + 0x3c) * *(uint *)(param_1 + 0x38))) %
               (ulonglong)*(uint *)(param_1 + 0x38));
  fStack_24 = (float)iVar8;
  if (iVar8 < 0) {
    fStack_24 = fStack_24 + 4.2949673e+09;
  }
  fStack_24 = fStack_24 * *(float *)(param_1 + 0x24);
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x23,&fStack_24,1);
  return;
}

