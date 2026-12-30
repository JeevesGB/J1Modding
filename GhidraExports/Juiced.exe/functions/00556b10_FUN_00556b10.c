// FUN_00556b10 at 00556b10

undefined4 * FUN_00556b10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  bool bVar4;
  undefined4 *local_4;
  
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x18,8);
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = local_4;
    puVar3[1] = 1;
    *puVar3 = &PTR_FUN_006f91e0;
    piVar1 = (int *)(*(int *)(local_4[1] + 4) + 8 + (int)local_4);
    *piVar1 = *piVar1 + 1;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
  }
  puVar2 = *(undefined4 **)(unaff_ESI + 0xc);
  if (puVar2 == *(undefined4 **)(unaff_ESI + 0x14)) {
    local_4 = puVar3;
    FUN_00596120(puVar2,&local_4,1,1);
    return puVar3;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar3;
  }
  *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + 4;
  return puVar3;
}

