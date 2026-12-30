// FID_conflict:__atodbl at 00c5ef6e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  undefined1 local_18 [4];
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  FUN_00c60a61(&local_14,local_18,_Str,0,0,0,0);
  IVar1 = __ld12tof(&local_14,_Result);
  return IVar1;
}

