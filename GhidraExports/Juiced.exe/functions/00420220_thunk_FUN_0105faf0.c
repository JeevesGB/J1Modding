// thunk_FUN_0105faf0 at 00420220

void thunk_FUN_0105faf0(void)

{
  char cVar1;
  char *pcVar2;
  char *unaff_ESI;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    pcVar2 = unaff_ESI;
    do {
      cVar1 = *pcVar2;
      pcVar2[unaff_EDI - (int)unaff_ESI] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(unaff_EDI + 0x40) = *(undefined4 *)(unaff_ESI + 0x40);
    *(undefined4 *)(unaff_EDI + 0x44) = *(undefined4 *)(unaff_ESI + 0x44);
    *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_ESI + 0x48);
  }
  return;
}

