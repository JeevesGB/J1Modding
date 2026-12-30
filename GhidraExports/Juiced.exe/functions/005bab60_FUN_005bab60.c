// FUN_005bab60 at 005bab60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005bab60(void)

{
  code *Value;
  _OSVERSIONINFOA local_98;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  if ((local_98.dwPlatformId != 2) || (Value = (code *)&LAB_005bab50, local_98.dwMajorVersion < 5))
  {
    Value = FUN_005baad0;
  }
  InterlockedExchange((LONG *)&PTR_FUN_00724834,(LONG)Value);
  (*(code *)PTR_FUN_00724834)();
  return;
}

