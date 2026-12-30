// FUN_00564bc0 at 00564bc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00564bc0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  char local_10 [12];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  __itoa(param_2,local_10,10);
  (*(code *)PTR_FUN_00719c78)
            (0,local_10,PTR_LAB_00719c40,
             -(double)(longlong)(((ulonglong)param_4 & 0x80000000) << 0x20) +
             (double)(CONCAT44(param_4,param_3) & 0x7fffffffffffffff),
             *(undefined4 *)(param_1 + 0x10));
  return 1;
}

