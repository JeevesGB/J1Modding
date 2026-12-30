// FUN_010678e4 at 010678e4

void FUN_010678e4(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint in_EAX;
  char *pcVar2;
  int unaff_EBX;
  int unaff_ESI;
  char *unaff_EDI;
  uint unaff_retaddr;
  int iStack00000010;
  int iStack00000014;
  
  iStack00000014 = ((in_EAX ^ unaff_retaddr) + param_1 + param_2) - param_3;
  LOCK();
  UNLOCK();
  iStack00000010 = unaff_ESI + 1;
  pcVar2 = (char *)FUN_0059ad80();
  *(char **)(unaff_EBX + 0x10) = pcVar2;
  do {
    cVar1 = *unaff_EDI;
    *pcVar2 = cVar1;
    unaff_EDI = unaff_EDI + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}

