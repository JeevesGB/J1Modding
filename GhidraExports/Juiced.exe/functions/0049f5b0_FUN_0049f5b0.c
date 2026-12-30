// FUN_0049f5b0 at 0049f5b0

void FUN_0049f5b0(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    iVar3 = (*param_3)();
    puVar2 = param_1;
    while (iVar3 != 0) {
      *puVar2 = puVar2[-1];
      iVar3 = (*param_3)();
      puVar2 = puVar2 + -1;
    }
    *puVar2 = uVar1;
  }
  return;
}

