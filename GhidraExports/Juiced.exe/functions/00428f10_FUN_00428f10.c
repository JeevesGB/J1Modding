// FUN_00428f10 at 00428f10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00428f10(int param_1)

{
  undefined4 uVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004283a0();
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  local_28 = (undefined1)uVar1;
  local_26 = (undefined1)((uint)uVar1 >> 0x10);
  local_25 = (undefined1)((uint)uVar1 >> 0x18);
  local_27 = (undefined1)((uint)uVar1 >> 8);
  FUN_00428f70(param_1,&local_28);
  return;
}

