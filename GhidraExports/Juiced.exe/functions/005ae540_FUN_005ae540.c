// FUN_005ae540 at 005ae540

/* WARNING: Removing unreachable block (ram,0x005ae649) */
/* WARNING: Removing unreachable block (ram,0x005ae671) */

void FUN_005ae540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int unaff_ESI;
  bool bVar5;
  
  FUN_005b2650(param_3,param_4,param_5,param_6);
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar4 = DAT_0075e02c + 1;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  *in_EAX = &PTR_FUN_006fd4d4;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x47] = 0;
  in_EAX[0x48] = 0;
  in_EAX[0x49] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  in_EAX[0x4a] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x4b] = 0;
  in_EAX[0x4c] = 0;
  in_EAX[0x4d] = iVar4;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x4e] = 0;
  in_EAX[3] = 6;
  in_EAX[0x41] = 0;
  in_EAX[0x42] = 0;
  in_EAX[0x44] = 0x66ffffff;
  in_EAX[0x45] = 0xffffffff;
  in_EAX[0x4f] = 0;
  in_EAX[0x52] = 0;
  in_EAX[0x53] = 0;
  in_EAX[0x46] = 0x3f800000;
  in_EAX[0x55] = 0;
  thunk_FUN_0106bb50(5);
  thunk_FUN_0106bb50(5);
  in_EAX[0x48] = in_EAX[0x47];
  in_EAX[0x4c] = in_EAX[0x4b];
  in_EAX[0x56] = 0;
  in_EAX[0x57] = 0;
  in_EAX[0x58] = 0;
  in_EAX[0x59] = 1;
  in_EAX[0x5a] = 0;
  in_EAX[0x5b] = 0;
  in_EAX[0x54] = 0;
  in_EAX[0x61] = 0;
  in_EAX[0x50] = 0x3f000000;
  in_EAX[0x51] = 0;
  in_EAX[0x5c] = 0;
  in_EAX[0x5d] = 0;
  in_EAX[0x5e] = 1;
  in_EAX[100] = 0;
  in_EAX[0x40] = 0;
  in_EAX[0x5f] = 0;
  in_EAX[0x60] = 0x3f800000;
  puVar3 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x2c,8);
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_ESI != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0xc1000000;
    puVar3[2] = 0xc1000000;
    *puVar3 = 2;
    puVar3[3] = 0x41200000;
    puVar3[4] = 0x41f00000;
    puVar3[5] = 0x41000000;
    puVar3[6] = 1;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0x3f800000;
  }
  in_EAX[0x43] = puVar3;
  FUN_005a8920(*(undefined4 *)(in_EAX[0xc] + 0x40),"ui_arrow_left",in_EAX + 0x62);
  FUN_005a8920(*(undefined4 *)(in_EAX[0xc] + 0x40),"ui_arrow_right",in_EAX + 99);
  in_EAX[0x66] = 0;
  in_EAX[0x67] = 0;
  in_EAX[0x68] = 0;
  in_EAX[0x6a] = 0;
  in_EAX[0x6b] = 1;
  in_EAX[0x6c] = 0;
  in_EAX[0x65] = 0x41c00000;
  return;
}

