// FUN_0049fab0 at 0049fab0

undefined4 FUN_0049fab0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  bool bVar4;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x184,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = thunk_FUN_01068cd0(unaff_ESI,unaff_retaddr,unaff_ESI[0xc],unaff_ESI[1] - *unaff_ESI >> 2
                              );
  }
  puVar1 = (undefined4 *)unaff_ESI[1];
  if (puVar1 == (undefined4 *)unaff_ESI[3]) {
    FUN_00596120(puVar1,&stack0x00000000,1,1);
    return uVar3;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar3;
  }
  unaff_ESI[1] = unaff_ESI[1] + 4;
  return uVar3;
}

