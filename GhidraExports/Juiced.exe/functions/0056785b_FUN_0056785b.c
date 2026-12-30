// FUN_0056785b at 0056785b

void FUN_0056785b(void)

{
  char cVar1;
  char *unaff_EBX;
  char *pcVar2;
  char *unaff_retaddr;
  
  _sprintf(unaff_EBX,unaff_retaddr);
  cVar1 = *unaff_EBX;
  pcVar2 = unaff_EBX;
  while (cVar1 != '\0') {
    *pcVar2 = *pcVar2 + ((char)pcVar2 - (char)unaff_EBX) + '\x11';
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  return;
}

