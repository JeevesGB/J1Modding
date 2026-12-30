// FUN_005634b0 at 005634b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_005634b0(int *param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1[0x115] != 0) && (param_2 < (uint)((param_1[0xb] - param_1[10]) / 0x30))) &&
     (param_1[0x117] != 0)) {
    FUN_005609e0();
    (**(code **)(*param_1 + 0x28))();
    FUN_005609e0();
    iVar2 = param_1[0x115];
    *(undefined4 *)(iVar2 + 8) = param_3;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x88) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 1;
    param_1[0x170] = *(int *)(param_2 * 0x30 + 8 + param_1[10]);
    if (param_1[0x14] != -1) {
      piVar1 = (int *)(DAT_0079d29c + param_1[0x14] * 0x18);
      *piVar1 = *piVar1 + -1;
    }
    iVar2 = FUN_00597680();
    param_1[0x14] = iVar2;
    FUN_00597640();
    piVar1 = DAT_0075e1c4;
    if (DAT_0075e1c4 != (int *)0x0) {
      DAT_0075e1c4[1] = DAT_0075e1c4[1] + 1;
      iVar2 = *piVar1;
      uVar3 = FUN_0055b4e0(param_1[0x14]);
      (**(code **)(iVar2 + 0x44))(uVar3);
      FUN_00401580();
    }
    FUN_00409e3c();
    return;
  }
  return;
}

