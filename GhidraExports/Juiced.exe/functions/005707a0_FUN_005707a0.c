// FUN_005707a0 at 005707a0

undefined4 FUN_005707a0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar2 = _sscanf(*(char **)(unaff_ESI + 0x70),"HTTP/%d.%d %d%n",&local_c,&local_4,&local_8,
                  &local_10);
  cVar1 = *(char *)(local_10 + *(int *)(unaff_ESI + 0x70));
  while ((cVar1 != '\0' && (iVar3 = _isspace((int)cVar1), iVar3 != 0))) {
    local_10 = local_10 + 1;
    cVar1 = *(char *)(local_10 + *(int *)(unaff_ESI + 0x70));
  }
  if ((((iVar2 == 3) && (0 < local_c)) && (99 < local_8)) && (local_8 < 600)) {
    *(int *)(unaff_ESI + 0xb0) = local_c;
    *(int *)(unaff_ESI + 0xb8) = local_8;
    *(undefined4 *)(unaff_ESI + 0xb4) = local_4;
    *(int *)(unaff_ESI + 0xbc) = local_10;
    return 1;
  }
  *(undefined4 *)(unaff_ESI + 0xc0) = 1;
  *(undefined4 *)(unaff_ESI + 0x34) = 7;
  return 0;
}

