// FUN_00576db0 at 00576db0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall
FUN_00576db0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  CHAR local_108 [260];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = FUN_00576cf0(param_2,param_4,0);
  if (iVar1 == 0) {
    param_2 = (undefined4 *)*param_2;
    *param_2 = 1;
    param_2[2] = *param_1;
    param_2[3] = param_1[1];
    param_2[4] = param_1[2];
    DVar2 = GetTempPathA(0x104,local_108);
    if (DVar2 != 0) {
      uVar3 = FUN_0056dfb0();
      param_2[0xb] = uVar3;
    }
    iVar1 = 0;
  }
  return iVar1;
}

