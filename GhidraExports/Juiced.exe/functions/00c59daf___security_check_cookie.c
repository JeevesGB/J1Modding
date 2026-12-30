// __security_check_cookie at 00c59daf

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_00fc0fb0) {
    return;
  }
  report_failure();
  return;
}

