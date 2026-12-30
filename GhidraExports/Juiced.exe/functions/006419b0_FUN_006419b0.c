// FUN_006419b0 at 006419b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006419b0(int *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint local_2c;
  uint local_20;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  puVar2 = (undefined4 *)param_1[6];
  iVar5 = puVar2[1];
  puVar8 = (undefined1 *)*puVar2;
  local_8 = DAT_0070374c;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar2[3])(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar2[1];
    puVar8 = (undefined1 *)*puVar2;
  }
  uVar1 = *puVar8;
  iVar5 = iVar5 + -1;
  puVar8 = puVar8 + 1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar2[3])(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar2[1];
    puVar8 = (undefined1 *)*puVar2;
  }
  iVar5 = iVar5 + -1;
  uVar6 = CONCAT11(uVar1,*puVar8) - 2;
  puVar8 = puVar8 + 1;
  if ((int)uVar6 < 0xe) {
    local_20 = ((int)uVar6 < 1) - 1 & uVar6;
  }
  else {
    local_20 = 0xe;
  }
  local_2c = 0;
  if (local_20 != 0) {
    do {
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar2[3])(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = puVar2[1];
        puVar8 = (undefined1 *)*puVar2;
      }
      iVar5 = iVar5 + -1;
      local_18[local_2c] = *puVar8;
      puVar8 = puVar8 + 1;
      local_2c = local_2c + 1;
    } while (local_2c < local_20);
  }
  iVar7 = uVar6 - local_20;
  if (param_1[0x69] == 0xe0) {
    FUN_00641730();
  }
  else if (param_1[0x69] == 0xee) {
    FUN_00641910(iVar7);
  }
  else {
    puVar3 = (undefined4 *)*param_1;
    iVar4 = param_1[0x69];
    puVar3[5] = 0x44;
    puVar3[6] = iVar4;
    (*(code *)*puVar3)(param_1);
  }
  *puVar2 = puVar8;
  puVar2[1] = iVar5;
  if (0 < iVar7) {
    (**(code **)(param_1[6] + 0x10))(param_1,iVar7);
  }
  return 1;
}

