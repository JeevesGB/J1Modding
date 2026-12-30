// FUN_004fb960 at 004fb960

char * FUN_004fb960(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int unaff_ESI;
  char *pcVar4;
  
  **(undefined1 **)(unaff_ESI + 0x18) = *(undefined1 *)(unaff_ESI + 0x1c);
  if (*(char *)(unaff_ESI + 0x1c) == '\"') {
    *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
  }
  cVar1 = **(char **)(unaff_ESI + 0x18);
  while ((cVar1 != '\0' && (iVar2 = _isspace((int)**(char **)(unaff_ESI + 0x18)), iVar2 != 0))) {
    *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
    cVar1 = **(char **)(unaff_ESI + 0x18);
  }
  pcVar4 = *(char **)(unaff_ESI + 0x18);
  if (*pcVar4 == '\0') {
    return (char *)0x0;
  }
  if (*pcVar4 == '\"') {
    pcVar3 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
    *(char **)(unaff_ESI + 0x18) = pcVar3;
    if (*pcVar3 != '\"') {
      do {
        pcVar3 = pcVar3 + 1;
        *(char **)(unaff_ESI + 0x18) = pcVar3;
      } while (*pcVar3 != '\"');
      *(char *)(unaff_ESI + 0x1c) = *pcVar3;
      *pcVar3 = '\0';
      return pcVar4;
    }
  }
  else {
    do {
      iVar2 = _isspace((int)**(char **)(unaff_ESI + 0x18));
      if (iVar2 != 0) break;
      *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
    } while (**(char **)(unaff_ESI + 0x18) != '\0');
  }
  *(undefined1 *)(unaff_ESI + 0x1c) = **(undefined1 **)(unaff_ESI + 0x18);
  **(undefined1 **)(unaff_ESI + 0x18) = 0;
  return pcVar4;
}

