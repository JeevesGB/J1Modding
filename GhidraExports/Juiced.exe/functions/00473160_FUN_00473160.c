// FUN_00473160 at 00473160

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00473160(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *local_60;
  undefined2 *local_5c;
  int local_20;
  
  uVar3 = 0;
  FUN_004094b0();
  thunk_FUN_010645c0();
  if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0) {
    do {
      piVar1 = DAT_0075e020;
      if (local_60 != local_5c) {
        *local_60 = 0;
        local_5c = local_60;
      }
      if (uVar3 < (uint)(piVar1[6] - piVar1[5] >> 2)) {
        uVar2 = *(undefined4 *)(piVar1[5] + uVar3 * 4);
      }
      else {
        uVar2 = 0xffffffff;
      }
      (**(code **)(*piVar1 + 0x34))(uVar2);
      FUN_0042e410();
      FUN_004e9d50();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2));
  }
  iVar4 = 0;
  if (0 < local_20 + -1) {
    do {
      piVar1 = DAT_0075e020;
      if (local_60 != local_5c) {
        *local_60 = 0;
        local_5c = local_60;
      }
      if (piVar1[6] - piVar1[5] >> 2 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)piVar1[5];
      }
      (**(code **)(*piVar1 + 0x34))(uVar2);
      FUN_0042e410();
      iVar4 = iVar4 + 1;
      FUN_004e9d50();
    } while (iVar4 < local_20 + -1);
  }
  piVar1 = DAT_0075df64;
  if (DAT_0075df64 != (int *)0x0) {
    if (DAT_0075df68 == 0) {
      thunk_FUN_0105eb10();
    }
    else {
      thunk_FUN_010645c0();
    }
    (**(code **)(*piVar1 + 0x2c))(param_1,(DAT_007691b4 - DAT_007691b0) / 0x208);
  }
  if (DAT_0075e020 != (int *)0x0) {
    FUN_004ee830();
  }
  iVar4 = SUB_0075dc74;
  **(undefined4 **)(SUB_0075dc74 + 0x6c) = 1;
  *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 5;
  *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x5c) = 0;
  *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x50) = 1;
  if (local_60 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

