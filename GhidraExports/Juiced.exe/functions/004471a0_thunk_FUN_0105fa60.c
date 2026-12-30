// thunk_FUN_0105fa60 at 004471a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0105fa60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_EDI;
  
  uVar2 = DAT_0075dcd4;
  *unaff_EDI = param_1;
  FUN_004a39d0(uVar2);
  iVar1 = unaff_EDI[2];
  FUN_0049a580();
  iVar1 = *(int *)(iVar1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  unaff_EDI[0xb] = 0;
  return;
}

