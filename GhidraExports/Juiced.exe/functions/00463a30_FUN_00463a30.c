// FUN_00463a30 at 00463a30

undefined4 * FUN_00463a30(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  bool bVar3;
  undefined4 *local_4;
  
  puVar2 = (undefined4 *)FUN_0059b040(&local_4);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x18,8);
  if (puVar2 != (undefined4 *)0x0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 1;
      puVar2[3] = 1;
      puVar2[2] = 0;
      *puVar2 = &PTR_FUN_006f0dfc;
      puVar2[5] = 0;
      puVar2[4] = 0;
    }
    *local_4 = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
      puVar2[1] = puVar2[1] + -1;
      uVar1 = puVar2[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
    return local_4;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

