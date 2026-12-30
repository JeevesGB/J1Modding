// FUN_00564c50 at 00564c50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00564c50(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Memory;
  char local_10 [12];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_2 == 1) {
    builtin_strncpy(local_10,"player",7);
  }
  else {
    __itoa(param_2,local_10,10);
  }
  if (param_3 == 0) {
    _Memory = (void *)0x0;
  }
  else {
    iVar1 = FUN_00568b00();
    _Memory = _malloc(iVar1 + 1);
    FUN_005689d0();
  }
  (*(code *)PTR_FUN_00719c7c)(0,local_10,PTR_LAB_00719c40,_Memory,*(undefined4 *)(param_1 + 0x10));
  _free(_Memory);
  return 1;
}

