// FUN_005bbca0 at 005bbca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005bbca0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(*(undefined4 *)(param_2 + 0xe8),&param_2)
  ;
  if (iVar2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(*(undefined4 *)(iVar1 + 0xe8));
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x80))(*(undefined4 *)(iVar1 + 0xe8),0);
  }
  iVar2 = DAT_0075e878;
  _DAT_0075e884 = _DAT_0075e884 + -1;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  *(int *)(iVar2 + (DAT_0075e87c + 1) * 4) = iVar1 - DAT_0075e874 >> 8;
  DAT_0075e87c = DAT_0075e87c + 1;
  return;
}

