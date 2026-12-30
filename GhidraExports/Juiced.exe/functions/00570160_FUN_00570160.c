// FUN_00570160 at 00570160

bool FUN_00570160(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  
  if (param_1 == 0) {
    return false;
  }
  pcVar8 = *(char **)(param_1 + 0x14);
  if ((pcVar8 == (char *)0x0) || (iVar3 = _strncmp(pcVar8,"http://",7), iVar3 != 0)) {
    return false;
  }
  pcVar8 = pcVar8 + 7;
  sVar4 = _strcspn(pcVar8,":/");
  cVar2 = pcVar8[sVar4];
  pcVar8 = pcVar8 + sVar4;
  *pcVar8 = '\0';
  iVar3 = FUN_0056dfb0();
  *(int *)(param_1 + 0x18) = iVar3;
  if (iVar3 == 0) {
    return false;
  }
  *pcVar8 = cVar2;
  if (*pcVar8 == ':') {
    pcVar8 = pcVar8 + 1;
    lVar5 = _atol(pcVar8);
    *(short *)(param_1 + 0x20) = (short)lVar5;
    if ((short)lVar5 == 0) {
      return false;
    }
    do {
      pcVar1 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
      if (*pcVar1 == '\0') break;
    } while (*pcVar1 != '/');
  }
  else {
    *(undefined2 *)(param_1 + 0x20) = 0x50;
  }
  uVar6 = FUN_0056dfb0();
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  puVar7 = (undefined1 *)FUN_005cade0(uVar6,0x20);
  while (puVar7 != (undefined1 *)0x0) {
    *puVar7 = 0x2b;
    puVar7 = (undefined1 *)FUN_005cade0(*(undefined4 *)(param_1 + 0x24),0x20);
  }
  return *(int *)(param_1 + 0x24) != 0;
}

