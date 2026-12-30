// FUN_0049f810 at 0049f810

/* WARNING: Removing unreachable block (ram,0x0049f8c1) */
/* WARNING: Removing unreachable block (ram,0x0049f89f) */
/* WARNING: Removing unreachable block (ram,0x0049f8e2) */

void FUN_0049f810(void)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  bool bVar7;
  
  iVar1 = DAT_0075e02c;
  iVar5 = DAT_007181d4;
  iVar2 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar7 = DAT_0075e02c == DAT_007181d4;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = iVar1;
  if (bVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar3 = iVar1 + 2;
  in_EAX[3] = 0;
  if (iVar2 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = iVar2;
  if (iVar2 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar1 + 3;
  in_EAX[7] = 0;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  in_EAX[10] = iVar3;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0xb] = 0;
  in_EAX[1] = *in_EAX;
  in_EAX[9] = in_EAX[8];
  in_EAX[5] = in_EAX[4];
  thunk_FUN_0106bb50(6);
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x100,8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_004a0b70(iVar5);
  }
  in_EAX[0xc] = iVar5;
  uVar6 = 1;
  if (*(int *)(iVar5 + 0x40) != 1) {
    uVar6 = unaff_ESI;
  }
  in_EAX[0xd] = uVar6;
  in_EAX[0xe] = 0x41600000;
  in_EAX[0x1a] = 0;
  in_EAX[0x11] = 0;
  FUN_0049fbc0();
  return;
}

