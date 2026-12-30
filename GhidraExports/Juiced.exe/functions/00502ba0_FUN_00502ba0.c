// FUN_00502ba0 at 00502ba0

void FUN_00502ba0(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *unaff_EDI;
  
  thunk_FUN_01065dd0();
  thunk_FUN_01065dd0();
  thunk_FUN_01065dd0();
  pcVar1 = (char *)FUN_005a12c0(0x1a);
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  thunk_FUN_0105a910(pcVar2);
  thunk_FUN_01060620(0x5c);
  thunk_FUN_01067350(&DAT_006ecb08);
  thunk_FUN_01060620(0x5c);
  FUN_005a10b0(0x1a,unaff_EDI[1]);
  *unaff_EDI = 0;
  return;
}

