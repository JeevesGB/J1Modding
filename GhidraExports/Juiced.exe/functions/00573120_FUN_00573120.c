// FUN_00573120 at 00573120

void FUN_00573120(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x34)) && (**(int **)(param_1 + 0x38) == 0)) {
    iVar1 = FUN_00573090(*(undefined4 *)(param_1 + 8),&param_2,&DAT_006fa674);
    if (iVar1 != 0) {
      return;
    }
    if (param_1 != 0) {
      return;
    }
  }
  FUN_00572ed0();
  return;
}

