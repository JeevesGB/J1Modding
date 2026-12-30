// FUN_00534800 at 00534800

void FUN_00534800(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *unaff_EBX;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x78) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(unaff_EDI + 0x78) = 0;
  }
  if (unaff_EBX != (char *)0x0) {
    pcVar2 = unaff_EBX;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar3 = FUN_0059af90();
    pcVar2 = (char *)FUN_0059ad80(pcVar2 + (1 - (int)(unaff_EBX + 1)),8,uVar3);
    *(char **)(unaff_EDI + 0x78) = pcVar2;
    do {
      cVar1 = *unaff_EBX;
      *pcVar2 = cVar1;
      unaff_EBX = unaff_EBX + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  return;
}

