// FUN_0046c730 at 0046c730

undefined4 * FUN_0046c730(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  bool bVar4;
  undefined4 unaff_retaddr;
  
  puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_0059b040(&param_1);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x14,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[4] = unaff_retaddr;
      puVar3[1] = 1;
      puVar3[3] = 1;
      puVar3[2] = 0;
      *puVar3 = &PTR_FUN_006f15a0;
    }
    *puVar2 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
      puVar3[1] = puVar3[1] + -1;
      uVar1 = puVar3[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
    }
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

