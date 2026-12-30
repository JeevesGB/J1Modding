// FUN_004fb900 at 004fb900

void FUN_004fb900(void)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int unaff_ESI;
  
  puVar2 = *(undefined1 **)(unaff_ESI + 0x18);
  *puVar2 = *(undefined1 *)(unaff_ESI + 0x1c);
  if (*(char *)(unaff_ESI + 0x1c) == '\"') {
    *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
  }
  cVar1 = **(char **)(unaff_ESI + 0x18);
  while ((cVar1 != '\0' && (iVar3 = _isspace((int)**(char **)(unaff_ESI + 0x18)), iVar3 != 0))) {
    *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
    cVar1 = **(char **)(unaff_ESI + 0x18);
  }
  *(undefined1 **)(unaff_ESI + 0x18) = puVar2;
  FUN_00409e75();
  return;
}

