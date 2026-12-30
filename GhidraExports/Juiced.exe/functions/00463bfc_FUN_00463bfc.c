// FUN_00463bfc at 00463bfc

void __fastcall FUN_00463bfc(undefined4 *param_1)

{
  uint in_EAX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_ZF;
  
  if ((in_ZF) || ((in_EAX & 0x40000000) != 0)) {
    if ((int)in_EAX < 0) {
      (**(code **)*param_1)(0);
      *unaff_ESI = *unaff_EDI;
      return;
    }
    (**(code **)*param_1)(1);
  }
  *unaff_ESI = *unaff_EDI;
  return;
}

