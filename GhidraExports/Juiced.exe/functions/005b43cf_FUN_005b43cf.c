// FUN_005b43cf at 005b43cf

void FUN_005b43cf(void)

{
  uint in_EAX;
  undefined4 *unaff_EDI;
  bool in_ZF;
  
  if ((in_ZF) || ((in_EAX & 0x40000000) != 0)) {
    if ((int)in_EAX < 0) {
      (**(code **)*unaff_EDI)(0);
    }
    else {
      (**(code **)*unaff_EDI)(1);
    }
  }
  FUN_00530ea0();
  return;
}

