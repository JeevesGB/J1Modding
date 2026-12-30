// FUN_004a03a0 at 004a03a0

undefined4 * __fastcall FUN_004a03a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int iVar2;
  code *unaff_EBX;
  
  while( true ) {
    iVar2 = (*unaff_EBX)();
    while (iVar2 != 0) {
      param_1 = param_1 + 1;
      iVar2 = (*unaff_EBX)();
    }
    iVar2 = (*unaff_EBX)();
    while (in_EAX = in_EAX + -1, iVar2 != 0) {
      iVar2 = (*unaff_EBX)();
    }
    if (in_EAX <= param_1) break;
    uVar1 = *param_1;
    *param_1 = *in_EAX;
    *in_EAX = uVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}

