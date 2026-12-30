// FUN_005332d4 at 005332d4

void FUN_005332d4(void)

{
  uint in_EAX;
  undefined4 *unaff_EBP;
  bool in_ZF;
  
  if ((!in_ZF) && ((in_EAX & 0x40000000) == 0)) {
    return;
  }
  if ((int)in_EAX < 0) {
    (**(code **)*unaff_EBP)();
    return;
  }
  (**(code **)*unaff_EBP)(1);
  return;
}

