// FUN_00408b60 at 00408b60

void __thiscall
FUN_00408b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  bool bVar4;
  int local_10 [4];
  
  FUN_0040b140(param_4,param_5,param_1,in_EAX);
  *unaff_EBX = &DAT_006ed8ec;
  unaff_EBX[9] = 0;
  unaff_EBX[10] = 0;
  unaff_EBX[0xb] = 0;
  unaff_EBX[0xc] = 0;
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar4 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_EBX[0xe] = 0;
  unaff_EBX[0xf] = 0;
  unaff_EBX[0x10] = iVar1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x11] = 0;
  FUN_004094b0();
  if (DAT_0075e840 != 0) {
    unaff_EBX[5] = 0xffffffff;
    unaff_EBX[8] = 0xffffffff;
    iVar1 = SUB_0075dc74;
    unaff_EBX[4] = 0;
    unaff_EBX[6] = 0;
    unaff_EBX[7] = 0;
    unaff_EBX[0x16] = 0;
    if (*(int *)(iVar1 + 100) == 0) {
      FUN_00409370();
    }
    else {
      FUN_00409510();
    }
    if (local_10 != unaff_EBX + 0x12) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (local_10[0] != 0) {
      FUN_0059ade0();
    }
    piVar2 = (int *)(**(code **)(*(int *)unaff_EBX[2] + 0xec))();
    uVar3 = (**(code **)(*piVar2 + 0x34))();
    thunk_FUN_0106bb50(uVar3);
    thunk_FUN_01057320();
    FUN_00408d20();
  }
  return;
}

