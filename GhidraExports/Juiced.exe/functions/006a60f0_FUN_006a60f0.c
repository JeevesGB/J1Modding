// FUN_006a60f0 at 006a60f0

void FUN_006a60f0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int local_10;
  
  bVar4 = true;
  puVar5 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x34);
  iVar1 = param_1[0x2f];
  param_1[0x5b] = (int)puVar5;
  *puVar5 = FUN_0059ce60;
  puVar5[1] = FUN_006a5750;
  puVar5[2] = 0;
  if (iVar1 != 0) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x19;
    (*(code *)*puVar7)(param_1);
  }
  local_10 = 0;
  if (0 < param_1[0xf]) {
    piVar6 = (int *)(param_1[0x11] + 0xc);
    puVar7 = puVar5 + 3;
    do {
      iVar1 = piVar6[-1];
      iVar2 = param_1[0x3c];
      if ((iVar1 == iVar2) && (*piVar6 == param_1[0x3d])) {
        if (param_1[0x30] == 0) {
          *puVar7 = FUN_006a5910;
        }
        else {
          *puVar7 = FUN_006a5eb0;
          puVar5[2] = 1;
        }
      }
      else if (iVar1 * 2 == iVar2) {
        if (*piVar6 == param_1[0x3d]) {
          bVar4 = false;
          *puVar7 = FUN_006a6030;
        }
        else {
          if ((iVar1 * 2 != iVar2) || (*piVar6 * 2 - param_1[0x3d] != 0)) goto LAB_006a61f8;
          if (param_1[0x30] == 0) {
            *puVar7 = FUN_006a6090;
          }
          else {
            *puVar7 = FUN_006a5c40;
            puVar5[2] = 1;
          }
        }
      }
      else {
LAB_006a61f8:
        if ((iVar2 % iVar1 == 0) && (param_1[0x3d] % *piVar6 == 0)) {
          *puVar7 = FUN_006a57f0;
          bVar4 = false;
        }
        else {
          puVar3 = (undefined4 *)*param_1;
          puVar3[5] = 0x26;
          (*(code *)*puVar3)(param_1);
        }
      }
      local_10 = local_10 + 1;
      piVar6 = piVar6 + 0x15;
      puVar7 = puVar7 + 1;
    } while (local_10 < param_1[0xf]);
  }
  if ((param_1[0x30] != 0) && (!bVar4)) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 99;
    (**(code **)(iVar1 + 4))(param_1,0);
  }
  return;
}

