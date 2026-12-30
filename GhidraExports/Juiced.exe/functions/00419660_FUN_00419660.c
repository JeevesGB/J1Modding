// FUN_00419660 at 00419660

undefined4 * __thiscall FUN_00419660(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_006edd94;
  if (param_1[2] != 0) {
    puVar2 = param_1 + 0x1f;
    puVar3 = (undefined4 *)(param_1[2] + 8);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_00534170();
  }
  if (param_1[0x36] == 0) {
    thunk_FUN_01061330();
  }
  FUN_0041ae10();
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

