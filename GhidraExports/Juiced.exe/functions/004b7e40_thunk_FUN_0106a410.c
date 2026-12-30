// thunk_FUN_0106a410 at 004b7e40

void __fastcall thunk_FUN_0106a410(int param_1)

{
  int in_EAX;
  int iVar1;
  
  *(undefined1 *)(in_EAX + 0x56) = 1;
  if (*(char *)(in_EAX + 0xc) != '\0') {
    iVar1 = thunk_FUN_01069aa0();
    if ((((iVar1 != 0) && (param_1 != 0)) && (param_1 != 1)) && (param_1 != 7)) {
      LOCK();
      UNLOCK();
      return;
    }
  }
  return;
}

