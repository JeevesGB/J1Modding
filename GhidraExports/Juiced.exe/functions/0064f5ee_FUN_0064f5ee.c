// FUN_0064f5ee at 0064f5ee

void __thiscall FUN_0064f5ee(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
    if (*(int *)(iVar2 + 0x38) != -1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + 0x38) * 4);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4);
    if (param_3 < *(uint *)(iVar2 + 0x54)) {
      *(uint *)(iVar2 + 0x54) = param_3;
    }
    if (*(uint *)(iVar2 + 0x58) < param_3) {
      *(uint *)(iVar2 + 0x58) = param_3;
    }
    *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 1;
    if (*(int *)(iVar2 + 8) == -1) break;
    if (param_3 < *(uint *)(iVar1 + 0x28)) {
      *(uint *)(iVar1 + 0x28) = param_3;
    }
    if (*(uint *)(iVar1 + 0x2c) < param_3) {
      *(uint *)(iVar1 + 0x2c) = param_3;
    }
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    param_2 = *(int *)(iVar2 + 8);
  }
  return;
}

