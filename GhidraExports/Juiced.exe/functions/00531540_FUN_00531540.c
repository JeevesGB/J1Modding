// FUN_00531540 at 00531540

undefined4 * __thiscall FUN_00531540(undefined4 *param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = (in_EAX - (int)param_1) / 0x24;
  puVar3 = param_2;
  if (0 < iVar1) {
    do {
      param_2 = puVar3 + 9;
      iVar1 = iVar1 + -1;
      puVar4 = param_1;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      param_1 = param_1 + 9;
      puVar3 = param_2;
    } while (iVar1 != 0);
  }
  return param_2;
}

