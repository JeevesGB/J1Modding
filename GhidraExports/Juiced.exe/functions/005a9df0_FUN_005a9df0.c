// FUN_005a9df0 at 005a9df0

void FUN_005a9df0(void)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(*(int *)(in_EAX + 0x40) + 0x44) != 0) &&
     (*(int *)(*(int *)(in_EAX + 0x40) + 0x108) != 0)) {
    return;
  }
  iVar1 = *(int *)(in_EAX + 0x7c);
  if (iVar1 == 0) {
    return;
  }
  switch(*(undefined4 *)(in_EAX + 0x88)) {
  case 1:
    iVar1 = iVar1 + 0x154;
    break;
  case 2:
    iVar1 = iVar1 + 0x174;
    break;
  case 3:
    iVar1 = iVar1 + 0x194;
    break;
  case 4:
    iVar1 = iVar1 + 0x1b4;
    break;
  case 5:
    if (*(code **)(iVar1 + 0x1d4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005a9e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x1d4))();
      return;
    }
  default:
    goto switchD_005a9e1c_default;
  }
  iVar1 = FUN_005a98c0(iVar1);
  if (iVar1 != 0) {
    FUN_005a9870();
    FUN_005a86c0("SELECT",0x3f800000);
  }
switchD_005a9e1c_default:
  return;
}

