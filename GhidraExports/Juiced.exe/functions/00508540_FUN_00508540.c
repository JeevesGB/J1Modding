// FUN_00508540 at 00508540

void FUN_00508540(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  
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
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(param_1 * 0x18,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBX != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    unaff_ESI[10] = 0;
    unaff_ESI[9] = 0;
    return;
  }
  FUN_00418260(iVar2,0x18,param_1,&LAB_0050beb0);
  unaff_ESI[9] = iVar2;
  unaff_ESI[10] = 0;
  return;
}

