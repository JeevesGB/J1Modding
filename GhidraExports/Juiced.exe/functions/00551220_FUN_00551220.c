// FUN_00551220 at 00551220

void FUN_00551220(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  iVar3 = in_EAX - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2) / 2;
    iVar3 = param_1 + iVar4 * 8;
    FUN_00551290(*(undefined4 *)(param_1 + iVar4 * 8),*(undefined4 *)(param_1 + 4 + iVar4 * 8),
                 param_2);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = (undefined4 *)(iVar3 + -4);
      puVar2 = (undefined4 *)(iVar3 + -8);
      iVar3 = iVar3 + -8;
      FUN_00551290(*puVar2,*puVar1,param_2);
    }
  }
  return;
}

