// FUN_00403aa0 at 00403aa0

void __cdecl FUN_00403aa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    FUN_004034a0(param_1,iVar2,iVar3,*(uint *)(param_1 + -4 + iVar1));
  }
  return;
}

