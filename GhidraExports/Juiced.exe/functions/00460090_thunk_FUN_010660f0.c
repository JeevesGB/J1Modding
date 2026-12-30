// thunk_FUN_010660f0 at 00460090

bool thunk_FUN_010660f0(void)

{
  int in_EAX;
  short *psVar1;
  int iVar2;
  char unaff_BL;
  
  if (*(int *)(in_EAX + 0x5b4) == 0) {
    psVar1 = (short *)(in_EAX + 0x20c);
    iVar2 = 0;
    if (*psVar1 != 0) {
      do {
        psVar1 = psVar1 + 1;
        iVar2 = iVar2 + 1;
      } while (*psVar1 != 0);
      if (iVar2 != 0) goto LAB_01066137;
    }
  }
  iVar2 = FUN_005cade0(in_EAX + 0x420,(int)unaff_BL);
  if (iVar2 != 0) {
    return false;
  }
LAB_01066137:
  iVar2 = FUN_005cade0(in_EAX + 800,(int)unaff_BL);
  return iVar2 != 0;
}

