// FUN_0052e0f0 at 0052e0f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0052e0f0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 in_FPUControlWord;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_2c;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  fStack_60 = 0.0;
  (**(code **)*puVar4)();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  fStack_68 = 1.4013e-45;
  fStack_6c = 7.61127e-39;
  (**(code **)*puVar4)();
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
  if (*(int *)(iVar1 + 0x120) != 0) {
    iVar1 = *(int *)(iVar1 + 0x120);
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(iVar1 + -4);
    }
    fStack_6c = 4.2039e-45;
    fStack_70 = 7.611324e-39;
    (**(code **)*puVar4)();
  }
  fStack_6c = 7.611377e-39;
  thunk_FUN_0051b627();
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x130);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(iVar1 + -4);
  }
  fStack_68 = 2.8026e-45;
  fStack_6c = 7.611426e-39;
  (**(code **)*puVar4)();
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x118);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(iVar1 + -4);
  }
  fStack_6c = 5.60519e-45;
  fStack_70 = 7.611468e-39;
  (**(code **)*puVar4)();
  fStack_60 = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x28) * 0.003921569;
  fStack_70 = 1.4013e-45;
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar2 + 0x48))(piVar2,0,&fStack_60);
  fStack_50 = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
              *(float *)(param_1 + 0x2c);
  fStack_50 = fStack_50 - (float)(int)ROUND(fStack_50);
  fStack_4c = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
              *(float *)(param_1 + 0x30);
  uStack_44 = 0;
  fStack_4c = fStack_4c - (float)(int)ROUND(fStack_4c);
  uStack_48 = 0;
  fStack_40 = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
              *(float *)(param_1 + 0x34);
  fStack_40 = fStack_40 - (float)(int)ROUND(fStack_40);
  fStack_3c = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110) *
              *(float *)(param_1 + 0x38);
  uStack_1c = fStack_3c;
  if ((DAT_0079d5c8 & 2) == 0) {
    uStack_1c = (float)CONCAT22((short)((uint)fStack_3c >> 0x10),in_FPUControlWord);
  }
  fStack_3c = fStack_3c - (float)(int)ROUND(fStack_3c);
  uStack_34 = 0;
  uStack_38 = 0;
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar2 + 0x38))(piVar2,0x34,&fStack_50,2);
  uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x168);
  fStack_70 = (float)(uVar3 >> 0x10 & 0xff) * 0.0019569471;
  uStack_2c = uVar3 & 0xff;
  fStack_6c = (float)(uVar3 >> 8 & 0xff) * 0.0019569471;
  fStack_68 = (float)uStack_2c * 0.0019569471;
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar2 + 0x48))(piVar2,1,&fStack_70,1);
  piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar2 + 0x38))(piVar2,0x26,param_1 + 0x3c,1);
  if ((_DAT_007a1570 & 1) == 0) {
    _DAT_007a1564 = 0.0;
    _DAT_007a1570 = _DAT_007a1570 | 1;
    _DAT_007a1560 = 0.0;
    _DAT_007a1568 = 0;
  }
  _DAT_007a1560 = _DAT_007a1560 + 1.0;
  _DAT_007a1564 = _DAT_007a1564 + 1.0;
  return;
}

