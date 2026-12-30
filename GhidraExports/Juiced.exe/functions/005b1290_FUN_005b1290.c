// FUN_005b1290 at 005b1290

void FUN_005b1290(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  
  FUN_005b2650(param_3,param_4,param_5,param_6);
  *unaff_EDI = &PTR_FUN_006fd500;
  FUN_004094b0();
  unaff_EDI[3] = 3;
  thunk_FUN_01066160(0x20);
  puVar1 = (undefined2 *)unaff_EDI[0x43];
  if (puVar1 != (undefined2 *)unaff_EDI[0x44]) {
    *puVar1 = 0;
    unaff_EDI[0x44] = unaff_EDI[0x43];
  }
  unaff_EDI[0x30] = 0;
  unaff_EDI[0x31] = 0;
  unaff_EDI[0x47] = 0xffffffff;
  unaff_EDI[0x48] = 0;
  unaff_EDI[0x4b] = 0xfffd9f43;
  unaff_EDI[0x4c] = 0x3f800000;
  unaff_EDI[0x4d] = 0x3f800000;
  unaff_EDI[0x4e] = 0;
  unaff_EDI[0x49] = 0;
  unaff_EDI[0x4a] = 0;
  unaff_EDI[0x4f] = 0;
  unaff_EDI[0x50] = 0;
  unaff_EDI[0x51] = 0;
  unaff_EDI[0x52] = 0x41f00000;
  unaff_EDI[0x53] = 0;
  unaff_EDI[0x54] = 0xffffffff;
  *(undefined1 *)(unaff_EDI + 0x3a) = 0;
  *(undefined1 *)(unaff_EDI + 0x32) = 0;
  puVar2 = (undefined4 *)FUN_0059b040(&param_6);
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x2c,8);
  if (puVar2 != (undefined4 *)0x0) {
    if (unaff_EBX != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 2;
      puVar2[1] = 0xc1000000;
      puVar2[2] = 0xc1000000;
      puVar2[3] = 0x41200000;
      puVar2[4] = 0x41f00000;
      puVar2[5] = 0x41000000;
      puVar2[6] = 1;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0x3f800000;
      puVar2[10] = 0x3f800000;
    }
    unaff_EDI[0x42] = puVar2;
    if (param_4 != 0) {
      FUN_00401420();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

