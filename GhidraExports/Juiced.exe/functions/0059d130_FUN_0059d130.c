// FUN_0059d130 at 0059d130

int __fastcall FUN_0059d130(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xc4c) < 0x1e) {
    pcVar3 = (char *)(unaff_ESI + 0x3c + *(int *)(unaff_ESI + 0xc4c) * 0x68);
    do {
      cVar1 = *param_1;
      *pcVar3 = cVar1;
      param_1 = param_1 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = *(int *)(unaff_ESI + 0xc4c);
    *(int *)(unaff_ESI + 0xc4c) = iVar2 + 1;
    return iVar2;
  }
  return 0;
}

