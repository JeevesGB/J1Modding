// FUN_004fba10 at 004fba10

undefined4 FUN_004fba10(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int unaff_ESI;
  
  piVar6 = (int *)**(int **)(unaff_ESI + 8);
  if (piVar6 != *(int **)(unaff_ESI + 8)) {
    do {
      pcVar2 = (char *)piVar6[2];
      *(char **)(unaff_ESI + 0x18) = pcVar2;
      *(char **)(unaff_ESI + 0x14) = pcVar2;
      cVar1 = *pcVar2;
      while ((cVar1 != '\0' && (iVar3 = _isspace((int)**(char **)(unaff_ESI + 0x18)), iVar3 != 0)))
      {
        *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
        cVar1 = **(char **)(unaff_ESI + 0x18);
      }
      if ((**(char **)(unaff_ESI + 0x18) != '\0') && (**(char **)(unaff_ESI + 0x18) != ';')) {
        do {
          iVar3 = _isspace((int)**(char **)(unaff_ESI + 0x18));
          if (iVar3 != 0) break;
          *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
        } while (**(char **)(unaff_ESI + 0x18) != '\0');
        *(undefined1 *)(unaff_ESI + 0x1c) = **(undefined1 **)(unaff_ESI + 0x18);
        **(undefined1 **)(unaff_ESI + 0x18) = 0;
        iVar3 = *(int *)(unaff_ESI + 0x10);
        iVar4 = FUN_0055a410(iVar3 + 8);
        if (iVar4 == *(int *)(iVar3 + 0xc)) {
          pcVar5 = (code *)0x0;
        }
        else {
          pcVar5 = *(code **)(iVar4 + 0x18);
        }
        if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(), iVar3 == 0)) {
          return 0;
        }
        **(undefined1 **)(unaff_ESI + 0x18) = *(undefined1 *)(unaff_ESI + 0x1c);
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(unaff_ESI + 8));
  }
  return 1;
}

