// FUN_00401350 at 00401350

void FUN_00401350(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  int unaff_EDI;
  bool bVar4;
  undefined1 local_4 [4];
  
  puVar2 = (undefined4 *)FUN_0059b040(local_4);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x28,8);
  if (iVar3 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00401000();
    }
    *unaff_EBX = puVar2;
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
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

