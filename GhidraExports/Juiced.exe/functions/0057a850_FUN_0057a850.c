// FUN_0057a850 at 0057a850

undefined4 FUN_0057a850(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *unaff_ESI;
  
  iVar2 = *unaff_ESI;
  if (0 < *(int *)(iVar2 + 0x464)) {
    FUN_00572f60();
    FUN_00573030();
    pcVar3 = *(char **)(iVar2 + 0x45c);
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00572f60();
    FUN_00572f60();
    *(undefined4 *)(iVar2 + 0x464) = 0;
  }
  if (0 < *(int *)(iVar2 + 0x474)) {
    FUN_00572f60();
    FUN_00573030();
    pcVar3 = *(char **)(iVar2 + 0x46c);
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00572f60();
    FUN_00572f60();
    *(undefined4 *)(iVar2 + 0x474) = 0;
  }
  return 0;
}

