// FUN_005ba5c0 at 005ba5c0

int __thiscall FUN_005ba5c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0xa0);
  if (puVar3 != *(undefined4 **)(param_1 + 0xa4)) {
    iVar2 = 0;
    do {
      iVar1 = FUN_005cbe06(param_2,*puVar3);
      if (iVar1 == 0) {
        return iVar2;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0xa4));
  }
  return -1;
}

