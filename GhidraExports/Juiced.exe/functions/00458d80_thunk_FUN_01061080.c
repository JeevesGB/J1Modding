// thunk_FUN_01061080 at 00458d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01061080(uint param_1)

{
  int iVar1;
  uint uVar2;
  char in_AL;
  size_t _Size;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int *piVar6;
  int iStack_8;
  
  iVar1 = *(int *)(unaff_ESI + 0x1c);
  piVar3 = *(int **)(unaff_ESI + 0xc);
  iVar4 = iVar1 - (int)piVar3 >> 2;
  iVar5 = iVar4 + 1;
  uVar2 = *(uint *)(unaff_ESI + 0x2c);
  if ((iVar5 + param_1) * 2 < uVar2) {
    piVar6 = (int *)(*(int *)(unaff_ESI + 0x24) +
                    ((uVar2 - (param_1 + iVar5) >> 1) + (-(uint)(in_AL != '\0') & param_1)) * 4);
    if (piVar6 < piVar3) {
      if ((int *)(iVar1 + 4) != piVar3) {
        LOCK();
        UNLOCK();
        return;
      }
    }
    else {
      _Size = (iVar1 - (int)piVar3) + 4;
      if (0 < (int)_Size) {
        _memmove((void *)((iVar5 * 4 - _Size) + (int)piVar6),piVar3,_Size);
      }
    }
  }
  else {
    piVar3 = (int *)(unaff_ESI + 0x2c);
    if (*(uint *)(unaff_ESI + 0x2c) < param_1) {
      piVar3 = (int *)&param_1;
    }
    iVar1 = *piVar3 + 2 + uVar2;
    if (iVar1 == 0) {
      iStack_8 = 0;
    }
    else {
      iStack_8 = FUN_004eea60(iVar1 * 4);
    }
    piVar6 = (int *)(iStack_8 +
                    ((iVar1 - (iVar5 + param_1) >> 1) + (-(uint)(in_AL != '\0') & param_1)) * 4);
    if (*(int *)(unaff_ESI + 0x1c) + 4 != *(int *)(unaff_ESI + 0xc)) {
      LOCK();
      UNLOCK();
      return;
    }
    if (*(int *)(unaff_ESI + 0x24) != 0) {
      FUN_0059ade0();
    }
    *(int *)(unaff_ESI + 0x24) = iStack_8;
    *(int *)(unaff_ESI + 0x2c) = iVar1;
  }
  *(int **)(unaff_ESI + 0xc) = piVar6;
  iVar1 = *piVar6;
  *(int *)(unaff_ESI + 4) = iVar1;
  *(int *)(unaff_ESI + 8) = iVar1 + 0x80;
  *(int **)(unaff_ESI + 0x1c) = piVar6 + iVar4;
  iVar1 = piVar6[iVar4];
  *(int *)(unaff_ESI + 0x14) = iVar1;
  *(int *)(unaff_ESI + 0x18) = iVar1 + 0x80;
  return;
}

