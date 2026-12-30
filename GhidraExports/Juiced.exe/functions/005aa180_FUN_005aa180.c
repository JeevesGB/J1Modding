// FUN_005aa180 at 005aa180

void FUN_005aa180(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI != (char *)0x0) {
    FUN_005aa1c0();
    iVar2 = (unaff_EDI + 0xc0) - (int)unaff_ESI;
    do {
      cVar1 = *unaff_ESI;
      unaff_ESI[iVar2] = cVar1;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(unaff_EDI + 0x100) = param_1;
    *(undefined4 *)(unaff_EDI + 0x114) = 0x3f800000;
  }
  return;
}

