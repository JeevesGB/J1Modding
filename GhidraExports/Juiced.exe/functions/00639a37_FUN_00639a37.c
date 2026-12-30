// FUN_00639a37 at 00639a37

void __fastcall FUN_00639a37(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_006ddf28;
  if (param_1[0x37] != 0) {
    FUN_0062a20f(1);
    param_1[0x37] = 0;
  }
  if ((param_1[0x36] != 0) && (uVar3 = 0, param_1[0x34] != 0)) {
    do {
      if (*(int *)(param_1[0x36] + uVar3 * 4) != 0) {
        FUN_00633d9e(1);
        *(undefined4 *)(param_1[0x36] + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0x34]);
  }
  FUN_0062a357();
  FUN_004eead0(param_1[0x2f]);
  uVar3 = 0;
  if (param_1[0x48] != 0) {
    do {
      iVar1 = *(int *)(param_1[0x47] + uVar3 * 4);
      if (iVar1 != 0) {
        FUN_004eead0(iVar1);
        *(undefined4 *)(param_1[0x47] + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0x48]);
  }
  iVar1 = param_1[0x47];
  if (iVar1 != 0) {
    FUN_004eead0(iVar1);
    param_1[0x47] = 0;
  }
  if (param_1[0x36] != 0) {
    FUN_004eead0(param_1[0x36]);
    param_1[0x36] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_00639120(3);
    param_1[0xb] = 0;
  }
  iVar1 = param_1[0x31];
  if (iVar1 != 0) {
    FUN_004eead0(iVar1);
    param_1[0x31] = 0;
  }
  if (param_1[0x27] != 0) {
    FUN_00633dbf(3);
    param_1[0x27] = 0;
  }
  if (param_1[0x29] != 0) {
    FUN_0063916e(3);
    param_1[0x29] = 0;
  }
  if (param_1[6] != 0) {
    FUN_00630027(3);
    param_1[6] = 0;
  }
  if (param_1[8] != 0) {
    FUN_004eead0(param_1[8]);
    param_1[8] = 0;
  }
  iVar1 = param_1[0x2c];
  if (iVar1 != 0) {
    FUN_004eead0(iVar1);
    param_1[0x2c] = 0;
  }
  iVar1 = param_1[0x33];
  if (iVar1 != 0) {
    FUN_004eead0(iVar1);
    param_1[0x33] = 0;
  }
  piVar2 = (int *)param_1[0x40];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[0x40] = 0;
  }
  piVar2 = (int *)param_1[0x41];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[0x41] = 0;
  }
  piVar2 = (int *)param_1[10];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[10] = 0;
  }
  piVar2 = (int *)param_1[0xe];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[0xe] = 0;
  }
  FUN_004eead0(param_1[0x42]);
  FUN_00632ba3();
  FUN_00633afa();
  FUN_0062d066();
  return;
}

