// FUN_00f51dfc at 00f51dfc

void FUN_00f51dfc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00f51e4c(0x1fe,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x7f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
    *(undefined2 *)puVar1 = *(undefined2 *)param_2;
  }
  return;
}

