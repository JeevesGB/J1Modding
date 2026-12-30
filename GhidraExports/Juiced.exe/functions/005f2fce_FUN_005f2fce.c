// FUN_005f2fce at 005f2fce

void __thiscall FUN_005f2fce(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  iVar2 = *(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
          *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      thunk_FUN_005dd48c(iVar2,param_4,1);
      param_4 = param_4 + 0x10;
      iVar2 = iVar2 + 2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x68));
  }
  return;
}

