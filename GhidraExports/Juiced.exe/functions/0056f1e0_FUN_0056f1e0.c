// FUN_0056f1e0 at 0056f1e0

undefined4 * FUN_0056f1e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(DAT_0075a900);
  }
  iVar2 = FUN_0056f130();
  if (iVar2 == -1) {
    if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
      LeaveCriticalSection(DAT_0075a900);
    }
    return (undefined4 *)0x0;
  }
  puVar1 = *(undefined4 **)(DAT_0075a8e8 + iVar2 * 4);
  puVar5 = puVar1;
  for (iVar4 = 0x4e; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar1[2] = DAT_0075a8ec;
  DAT_0075a8ec = DAT_0075a8ec + 1;
  *puVar1 = 1;
  puVar1[1] = iVar2;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(puVar1 + 8) = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0xffffffff;
  puVar1[0x12] = 0;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = 0;
  puVar1[0x2d] = 0;
  puVar1[0x2e] = 0;
  puVar1[0x2f] = 0;
  puVar1[0x30] = 0;
  puVar1[0x32] = 0;
  puVar1[0x33] = 0;
  puVar1[0x34] = 0xffffffff;
  puVar1[0x35] = 0xffffffff;
  puVar1[0x36] = 0;
  puVar1[0x37] = 0;
  puVar1[0x38] = 0;
  puVar1[0x3f] = 0;
  puVar1[0x41] = 0;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x4a] = 500;
  *(undefined2 *)(puVar1 + 0x4c) = 0x50;
  puVar1[0x4b] = 0;
  if (puVar1 + 0x13 != (undefined4 *)0x0) {
    puVar1[0x13] = puVar1;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0x1000;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar3 = _realloc((void *)0x0,0x800);
    if (puVar3 != (undefined1 *)0x0) {
      puVar1[0x14] = puVar3;
      puVar1[0x15] = 0x800;
      *puVar3 = 0;
      if (puVar1 + 0x1b != (undefined4 *)0x0) {
        puVar1[0x1b] = puVar1;
        puVar1[0x1c] = 0;
        puVar1[0x1d] = 0;
        puVar1[0x1e] = 0;
        puVar1[0x1f] = 0;
        puVar1[0x20] = 0x800;
        puVar1[0x21] = 0;
        puVar1[0x22] = 0;
        puVar3 = _realloc((void *)0x0,0x800);
        if (puVar3 != (undefined1 *)0x0) {
          DAT_0075a8e4 = DAT_0075a8e4 + 1;
          puVar1[0x1c] = puVar3;
          puVar1[0x1d] = 0x800;
          *puVar3 = 0;
          if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
            LeaveCriticalSection(DAT_0075a900);
          }
          return puVar1;
        }
      }
    }
  }
  FUN_0056f3b0(puVar1);
  if (DAT_0075a900 != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(DAT_0075a900);
  }
  return (undefined4 *)0x0;
}

