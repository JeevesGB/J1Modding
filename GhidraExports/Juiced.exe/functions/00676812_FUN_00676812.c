// FUN_00676812 at 00676812

void FUN_00676812(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)(param_1 + 100) = param_2;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0xf4) + 1;
  do {
    iVar2 = FUN_006773bb(param_1 + 100,0);
    if (iVar2 != 0) {
      pcVar3 = *(char **)(param_1 + 0x7c);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "zlib error";
      }
      FUN_006430f5(param_1,pcVar3);
    }
    if (*(int *)(param_1 + 0x74) == 0) {
      FUN_0067664d(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xa0);
    }
  } while (*(int *)(param_1 + 0x68) != 0);
  iVar2 = *(int *)(param_1 + 0xd8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xdc);
    *(int *)(param_1 + 0xdc) = iVar2;
  }
  FUN_00676691(param_1);
  puVar1 = (uint *)(param_1 + 0x128);
  *puVar1 = *puVar1 + 1;
  if ((*(uint *)(param_1 + 0x124) != 0) && (*(uint *)(param_1 + 0x124) <= *puVar1)) {
    FUN_00643566(param_1);
  }
  return;
}

