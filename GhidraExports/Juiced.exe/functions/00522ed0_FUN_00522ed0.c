// FUN_00522ed0 at 00522ed0

undefined4 FUN_00522ed0(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar3 = FUN_00522db0(unaff_ESI);
  if (iVar3 == 0) {
    return 0;
  }
  *unaff_EDI = unaff_ESI;
  while( true ) {
    cVar1 = *(char *)*unaff_EDI;
    if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\r')) && (cVar1 != '\n')) break;
    if ((cVar1 == '\n') || (cVar1 == '\r')) {
      return 1;
    }
    *unaff_EDI = (char *)*unaff_EDI + 1;
  }
  pcVar4 = (char *)FUN_005cade0(*unaff_EDI,0x3d);
  pcVar5 = pcVar4;
  if (pcVar4 == (char *)0x0) {
    return 0;
  }
  do {
    do {
      pcVar2 = pcVar5;
      pcVar5 = pcVar2 + -1;
      cVar1 = *pcVar5;
    } while (cVar1 == ' ');
  } while (((cVar1 == '\t') || (cVar1 == '\r')) || (cVar1 == '\n'));
  *pcVar2 = '\0';
  *param_1 = pcVar4 + 1;
  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (cVar1 != '\t')) && ((cVar1 != '\r' && (cVar1 != '\n')))) break;
    *param_1 = (char *)*param_1 + 1;
  }
  return 1;
}

