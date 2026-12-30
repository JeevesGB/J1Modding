// FUN_0058f4a0 at 0058f4a0

void FUN_0058f4a0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_ESI;
  bool bVar5;
  undefined4 unaff_retaddr;
  int *local_4;
  
  puVar3 = (undefined4 *)FUN_0059b040(&local_4);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x1c,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 1;
      *puVar3 = &PTR_FUN_006fb338;
      puVar3[2] = local_4 + 2;
      puVar3[5] = 0;
      puVar3[6] = 0;
    }
    if (unaff_ESI != 0) {
      FUN_00401420();
    }
    iVar4 = FUN_004fbaf0(unaff_retaddr,puVar3);
    if (iVar4 == 0) {
      puVar3[1] = puVar3[1] + -1;
      uVar2 = puVar3[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if (-1 < (int)uVar2) {
          (**(code **)*puVar3)(1);
          return;
        }
        (**(code **)*puVar3)(0);
        return;
      }
    }
    else {
      FUN_004fba10();
      puVar3[1] = puVar3[1] + -1;
      uVar2 = puVar3[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
      iVar4 = *(int *)(*local_4 + 4);
      piVar1 = (int *)(iVar4 + 4 + (int)local_4);
      *piVar1 = *piVar1 + -1;
      uVar2 = *(uint *)(iVar4 + 4 + (int)local_4);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (*(code *)**(undefined4 **)(iVar4 + (int)local_4))(0);
          return;
        }
        (*(code *)**(undefined4 **)(iVar4 + (int)local_4))(1);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

