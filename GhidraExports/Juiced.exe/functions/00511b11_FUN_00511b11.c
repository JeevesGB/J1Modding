// FUN_00511b11 at 00511b11

undefined4 FUN_00511b11(void)

{
  uint uVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  uint unaff_EDI;
  bool in_ZF;
  undefined4 in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*in_EAX + 4))(0x30,8);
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
    FUN_00515ba0(in_stack_00000010,unaff_EDI | 2,in_stack_00000018);
    *puVar2 = &PTR_FUN_006f6728;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
  }
  *in_stack_00000014 = puVar2;
  if ((*(byte *)((int)puVar2 + 7) & 0x40) == 0) {
    return 1;
  }
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)();
      return 0;
    }
    (**(code **)*puVar2)();
  }
  return 0;
}

