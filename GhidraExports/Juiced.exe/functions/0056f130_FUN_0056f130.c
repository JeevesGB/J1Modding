// FUN_0056f130 at 0056f130

int FUN_0056f130(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  
  iVar2 = DAT_0075a8e0;
  iVar3 = 0;
  if (0 < DAT_0075a8e0) {
    do {
      if (**(int **)((int)DAT_0075a8e8 + iVar3 * 4) == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0075a8e0);
  }
  iVar3 = DAT_0075a8e0 + 4;
  pvVar4 = _realloc(DAT_0075a8e8,iVar3 * 4);
  iVar1 = iVar2;
  if (pvVar4 == (void *)0x0) {
    return -1;
  }
  while( true ) {
    DAT_0075a8e8 = pvVar4;
    if (iVar3 <= iVar1) {
      DAT_0075a8e0 = iVar3;
      return iVar2;
    }
    puVar5 = _malloc(0x138);
    *(undefined4 **)((int)DAT_0075a8e8 + iVar1 * 4) = puVar5;
    if (puVar5 == (undefined4 *)0x0) break;
    *puVar5 = 0;
    pvVar4 = DAT_0075a8e8;
    iVar1 = iVar1 + 1;
  }
  while (iVar1 = iVar1 + -1, iVar2 <= iVar1) {
    _free(*(void **)((int)DAT_0075a8e8 + iVar1 * 4));
  }
  return -1;
}

