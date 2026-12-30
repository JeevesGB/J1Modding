// FUN_0064ab36 at 0064ab36

undefined4 __thiscall FUN_0064ab36(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80004005;
  }
  else {
    *param_1 = *param_2;
    uVar1 = param_2[1];
    if ((uint)param_1[1] < uVar1) {
      if (uVar1 < 9) {
        param_1[2] = param_1 + 0x10;
      }
      else {
        iVar3 = FUN_0064a86f(uVar1);
        param_1[2] = iVar3;
        if (iVar3 == 0) {
          return 0x8007000e;
        }
      }
    }
    iVar3 = param_2[1];
    param_1[1] = iVar3;
    puVar4 = (undefined4 *)param_2[2];
    puVar5 = (undefined4 *)param_1[2];
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    uVar1 = param_2[3];
    if ((uint)param_1[3] < uVar1) {
      if (uVar1 < 5) {
        param_1[4] = param_1 + 0x18;
      }
      else {
        iVar3 = FUN_0064a86f(uVar1);
        param_1[4] = iVar3;
        if (iVar3 == 0) {
          return 0x8007000e;
        }
      }
    }
    iVar3 = param_2[3];
    param_1[3] = iVar3;
    puVar4 = (undefined4 *)param_2[4];
    puVar5 = (undefined4 *)param_1[4];
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[9] = param_2[9];
    param_1[10] = param_2[10];
    param_1[0xc] = param_2[0xc];
    param_1[0xf] = param_2[0xf];
    uVar2 = 0;
  }
  return uVar2;
}

