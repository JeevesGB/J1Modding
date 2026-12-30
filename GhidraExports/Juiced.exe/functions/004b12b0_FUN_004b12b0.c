// FUN_004b12b0 at 004b12b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b12b0(void)

{
  uint in_EAX;
  undefined4 *unaff_EBP;
  bool in_ZF;
  
  if ((in_ZF) || ((in_EAX & 0x40000000) != 0)) {
    if ((int)in_EAX < 0) {
      (**(code **)*unaff_EBP)(0);
      return;
    }
    (**(code **)*unaff_EBP)(1);
  }
  return;
}

