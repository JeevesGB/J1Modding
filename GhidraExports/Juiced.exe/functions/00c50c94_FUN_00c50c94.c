// FUN_00c50c94 at 00c50c94

void FUN_00c50c94(void)

{
  int unaff_EBP;
  char *unaff_EDI;
  
  for (; (*(char **)(unaff_EBP + -0x10) <= unaff_EDI && (*unaff_EDI == '_'));
      unaff_EDI = unaff_EDI + -1) {
    *unaff_EDI = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

