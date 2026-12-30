// FUN_005ec86b at 005ec86b

undefined4 __thiscall FUN_005ec86b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) && (*(int *)(param_1 + 8) != 4)) {
    *(int *)(param_1 + 0x54) = *(int *)(param_2 + 8);
  }
  if ((*(int *)(param_1 + 0x54) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
    iVar1 = *(int *)(param_1 + 0x68);
    iVar2 = FUN_004eea60(iVar1 << 4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_00418260(iVar2,0x10,iVar1,FUN_0068bf5c);
    }
    *(int *)(param_1 + 0x58) = iVar2;
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_2 + 0x10) != 0)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
  }
  return 0;
}

