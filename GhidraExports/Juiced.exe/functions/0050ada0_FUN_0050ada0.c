// FUN_0050ada0 at 0050ada0

void FUN_0050ada0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  *unaff_ESI = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[5] = 0;
  puVar1 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(in_EAX * 0x60,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00418260(iVar2,0x18,in_EAX * 4,&LAB_0050beb0);
  }
  unaff_ESI[9] = iVar2;
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(600,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_ESI[10] = iVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

