// __security_check_cookie at 005d181b

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_0070374c) {
    return;
  }
  report_failure();
  return;
}

