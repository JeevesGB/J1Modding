// FUN_00648b87 at 00648b87

undefined4 __thiscall FUN_00648b87(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = FUN_0064838d(param_2);
  if ((((((iVar1 == 0) || (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10))) ||
        (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14))) ||
       ((*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18) ||
        (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c))))) ||
      ((*(int *)(param_1 + 0x34) != *(int *)(param_2 + 0x34) ||
       ((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
        iVar1 == 0 ||
        (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x24)),
        iVar1 == 0)))))) ||
     ((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x28)),
      iVar1 == 0 ||
      ((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x2c)),
       iVar1 == 0 ||
       (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x30)),
       iVar1 == 0)))))) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = *(int *)(param_1 + 0x34) << 2;
    bVar4 = true;
    pcVar2 = *(char **)(param_1 + 0x38);
    pcVar3 = *(char **)(param_2 + 0x38);
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      return 0;
    }
  }
  return 1;
}

