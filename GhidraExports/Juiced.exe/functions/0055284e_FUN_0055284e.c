// FUN_0055284e at 0055284e

void __fastcall FUN_0055284e(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    param_1[1] = param_1[1] + -1;
    uVar1 = param_1[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*param_1)(0);
        unaff_ESI[2] = 0;
        *unaff_ESI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*param_1)(1);
    }
    unaff_ESI[2] = 0;
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

