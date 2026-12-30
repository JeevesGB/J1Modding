// FUN_0058fdc0 at 0058fdc0

void __fastcall FUN_0058fdc0(undefined4 *param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_LAB_006fb418;
  unaff_ESI[1] = in_EAX;
  if (in_EAX == 0) {
    unaff_ESI[3] = 0;
  }
  else {
    unaff_ESI[3] = 1;
  }
  unaff_ESI[4] = 0;
  unaff_ESI[2] = 0;
  *unaff_ESI = &PTR_FUN_006fb410;
  unaff_ESI[5] = param_1;
  iVar1 = (**(code **)*param_1)();
  unaff_ESI[4] = iVar1;
  if (unaff_ESI[1] != 0) {
    if ((iVar1 != 0) && (unaff_ESI[3] == 0)) {
      unaff_ESI[3] = iVar1;
      unaff_ESI[2] = 1;
      return;
    }
    unaff_ESI[3] = iVar1;
    unaff_ESI[2] = 0;
    return;
  }
  unaff_ESI[2] = iVar1;
  return;
}

