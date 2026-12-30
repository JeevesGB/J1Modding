// FUN_005ec8ee at 005ec8ee

undefined4 __fastcall FUN_005ec8ee(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) != 4) {
    *(undefined4 *)(param_1 + 0x54) = 4;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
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
  }
  return 0;
}

