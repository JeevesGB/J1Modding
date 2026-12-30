// FUN_00592510 at 00592510

void FUN_00592510(void)

{
  char cVar1;
  int unaff_EBX;
  int unaff_ESI;
  
  if ((*(int *)(unaff_EBX + 0x4454 + unaff_ESI * 4) != 0) &&
     (cVar1 = FUN_00596380(unaff_EBX + 0x4720), cVar1 != '\0')) {
    FUN_005962a0(unaff_ESI);
  }
  return;
}

