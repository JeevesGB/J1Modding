// FUN_0042ba10 at 0042ba10

undefined4 __thiscall FUN_0042ba10(int param_1,int param_2)

{
  char *_Str;
  int iVar1;
  undefined4 *puVar2;
  
  _Str = (char *)FUN_004fb960();
  if (_Str == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    _atol(_Str);
  }
  iVar1 = DAT_00727ad4;
  *(int *)(DAT_00727ad4 + 0x511c) = *(int *)(DAT_00727ad4 + 0x511c) + 1;
  if (*(int *)(iVar1 + 0x511c) == 5) {
    *(int *)(iVar1 + 0x5120) = *(int *)(iVar1 + 0x5120) + 1;
    *(int *)(iVar1 + 0x4664) = *(int *)(iVar1 + 0x4664) + 1;
    *(undefined4 *)(iVar1 + 0x511c) = 0;
  }
  puVar2 = (undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x5120) * 5 + *(int *)(iVar1 + 0x511c)) * 0xd4);
  *(undefined4 **)(param_1 + 8) = puVar2;
  for (iVar1 = 0x35; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xa4) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xa8) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xac) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 8) + 200) = 0xff000000;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc0) = 0xffff0000;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xb8) = 0xff000000;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
  return 1;
}

