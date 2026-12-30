// FUN_00564b50 at 00564b50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00564b50(int param_1,int param_2,undefined4 param_3)

{
  char local_10 [12];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_2 == 1) {
    return 0;
  }
  __itoa(param_2,local_10,10);
  (*(code *)PTR_FUN_00719c74)(0,local_10,PTR_LAB_00719c40,param_3,*(undefined4 *)(param_1 + 0x10));
  return 1;
}

