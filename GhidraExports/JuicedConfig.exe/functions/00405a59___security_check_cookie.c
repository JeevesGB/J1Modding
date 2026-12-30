// __security_check_cookie at 00405a59

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_0040f104) {
    return;
  }
  report_failure();
  return;
}

