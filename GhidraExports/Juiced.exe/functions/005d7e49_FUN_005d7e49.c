// FUN_005d7e49 at 005d7e49

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long FUN_005d7e49(void)

{
  undefined4 in_EAX;
  int iVar1;
  long lVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = in_EAX;
  *(undefined1 *)(unaff_EBP + -6) = 0;
  iVar1 = GetLocaleInfoA(*(LCID *)(unaff_EBP + 8),0x1004,(LPSTR)(unaff_EBP + -0xc),6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol((char *)(unaff_EBP + -0xc));
  }
  return lVar2;
}

