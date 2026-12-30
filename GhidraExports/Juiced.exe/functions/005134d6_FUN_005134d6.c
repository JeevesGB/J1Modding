// FUN_005134d6 at 005134d6

undefined4 FUN_005134d6(void)

{
  undefined4 in_EAX;
  bool in_ZF;
  
  if (!in_ZF) {
    DAT_0075e0e0 = in_EAX;
    if (DAT_0075e14c != (int *)0x0) {
      (**(code **)(*DAT_0075e14c + 0x18))();
      FUN_0051b6f0();
    }
    DAT_00718538 = 0x10009;
    DAT_0075e14c = (int *)0x0;
    if (DAT_0075e158 != (code *)0x0) {
      (*DAT_0075e158)();
    }
  }
  return 1;
}

