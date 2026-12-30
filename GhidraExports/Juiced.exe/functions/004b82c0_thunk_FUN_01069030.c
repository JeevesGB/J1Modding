// thunk_FUN_01069030 at 004b82c0

undefined4 * thunk_FUN_01069030(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int iStack_8;
  int iStack_4;
  
  if (((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) & 0xfffffffcU) == 0) {
    return (undefined4 *)0x0;
  }
  iStack_4 = 0;
  do {
    uVar1 = _rand();
    iStack_8 = 0;
    do {
      _rand();
      uVar5 = FUN_0048e640();
      puVar4 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
      if ((uint)uVar5 == (uVar1 & 7)) {
        iVar3 = 0;
        pcVar2 = (char *)(param_1 + (*(int *)*puVar4 + 8) * 10);
        do {
          if (*pcVar2 == '\x02') {
            return puVar4;
          }
          iVar3 = iVar3 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar3 < 10);
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < 0x32);
    iStack_4 = iStack_4 + 1;
  } while (iStack_4 < 0x14);
  return (undefined4 *)0x0;
}

