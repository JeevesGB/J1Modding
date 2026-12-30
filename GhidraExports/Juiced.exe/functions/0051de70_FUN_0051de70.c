// FUN_0051de70 at 0051de70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0051de70(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_006f73fc;
  if (param_1[0x14] != 0) {
    FUN_0051bcb0();
    FUN_0059ade0();
  }
  piVar4 = DAT_0075e138;
  _DAT_0075e13c = _DAT_0075e13c + -1;
  if ((_DAT_0075e13c == 0) && (DAT_0075e138 != (int *)0x0)) {
    piVar1 = DAT_0075e138 + 3;
    if ((DAT_0075e138[3] != 0) && (piVar2 = (int *)*DAT_0075e138, piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x30))(piVar2);
      *piVar1 = 0;
    }
    if (*piVar4 != 0) {
      FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*piVar4);
    }
    FUN_0059ade0();
    DAT_0075e138 = (int *)0x0;
  }
  if (param_1[7] != 0) {
    FUN_0059ade0();
    param_1[7] = 0;
  }
  if (param_1[0x11] != 0) {
    uVar5 = 0;
    if (param_1[0x10] != 0) {
      do {
        if (*(int *)(param_1[0x11] + uVar5 * 4) != 0) {
          thunk_FUN_00419ca3();
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_1[0x10]);
    }
    FUN_0059ade0();
    param_1[0x11] = 0;
  }
  if (param_1[0x13] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x13] = 0;
  }
  puVar3 = (undefined4 *)param_1[0x12];
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + -1;
    uVar5 = puVar3[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
    param_1[0x12] = 0;
  }
  if (param_1[10] != 0) {
    FUN_0051e6c0(*(undefined4 *)(param_1[9] + 4));
    *(undefined4 *)(param_1[9] + 8) = param_1[9];
    *(undefined4 *)(param_1[9] + 4) = 0;
    *(undefined4 *)(param_1[9] + 0xc) = param_1[9];
    param_1[10] = 0;
  }
  if (param_1[9] != 0) {
    FUN_0059ade0();
  }
  FUN_00521f70();
  return;
}

