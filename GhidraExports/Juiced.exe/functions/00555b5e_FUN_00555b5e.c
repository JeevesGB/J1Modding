// FUN_00555b5e at 00555b5e

undefined4 FUN_00555b5e(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*in_EAX + 4))(0x41c,8);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00556710();
    *puVar2 = &PTR_FUN_006f9170;
  }
  *param_1 = puVar2;
  if ((*(byte *)((int)puVar2 + 7) & 0x40) == 0) {
    return 1;
  }
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
      return 0;
    }
    (**(code **)*puVar2)(1);
  }
  return 0;
}

