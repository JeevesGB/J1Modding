// FUN_005e6b7d at 005e6b7d

undefined4 __thiscall
FUN_005e6b7d(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  char *local_30 [10];
  uint local_8;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0x8876086c;
  }
  if ((param_4 == (undefined4 *)0x0) && (param_5 == 0)) {
    return 0;
  }
  local_30[0] = (char *)0x0;
  local_30[1] = (char *)0x5;
  local_30[2] = (char *)0x4;
  local_30[3] = (char *)0x1;
  local_30[4] = (char *)0x3;
  local_30[5] = (char *)0x8;
  local_30[6] = (char *)0x7;
  local_30[7] = (char *)0x2;
  local_30[8] = (char *)0x6;
  pcVar1 = _setlocale(4,(char *)0x0);
  local_30[9] = __strdup(pcVar1);
  if (local_30[9] != (char *)0x0) {
    iVar3 = 2;
    bVar7 = true;
    pcVar1 = local_30[9];
    pcVar5 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar1 == *pcVar5;
      pcVar1 = pcVar1 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) goto LAB_005e6c20;
  }
  _setlocale(4,"C");
LAB_005e6c20:
  local_8 = 0;
  iVar3 = param_3;
  do {
    param_1[0x10] = param_5;
    pcVar1 = local_30[local_8];
    param_1[0x11] = 3;
    param_1[0x12] = pcVar1;
    switch(pcVar1) {
    case (char *)0x0:
      iVar3 = FUN_005e56e6(param_2,param_3);
      break;
    case (char *)0x1:
      iVar3 = FUN_005e390a(param_2,param_3);
      break;
    case (char *)0x2:
      iVar3 = FUN_005e3e65(param_2,param_3);
      break;
    case (char *)0x3:
      iVar3 = FUN_005e4939(param_2,param_3);
      break;
    case (char *)0x4:
      iVar3 = FUN_005e4fd1(param_2,param_3);
      break;
    case (char *)0x5:
      iVar3 = FUN_005e4437(param_2,param_3);
      break;
    case (char *)0x6:
      iVar3 = FUN_005e2752(param_2,param_3);
      break;
    case (char *)0x7:
      iVar3 = FUN_005e61bf(param_2,param_3);
      break;
    case (char *)0x8:
      iVar3 = FUN_005e5760(param_2,param_3);
    }
    if (-1 < iVar3) break;
    if ((param_1[1] != 0) && (param_1[0xe] != 0)) {
      FUN_004eead0(param_1[1]);
    }
    if ((param_1[2] != 0) && (param_1[0xf] != 0)) {
      FUN_004eead0(param_1[2]);
    }
    if (param_1[0x13] != 0) {
      FUN_005e2606(1);
    }
    if (param_1[0x14] != 0) {
      FUN_005e2606(1);
    }
    local_8 = local_8 + 1;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
  } while (local_8 < 9);
  if (local_30[9] != (char *)0x0) {
    iVar3 = 2;
    bVar7 = true;
    pcVar1 = local_30[9];
    pcVar5 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar1 == *pcVar5;
      pcVar1 = pcVar1 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (!bVar7) {
      _setlocale(4,local_30[9]);
    }
    _free(local_30[9]);
  }
  if (local_8 != 9) {
    puVar4 = param_1;
    if (param_4 != (undefined4 *)0x0) {
      puVar6 = param_4;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      *param_4 = param_1[3];
      param_4[1] = param_1[4];
      param_4[2] = param_1[5];
      param_4[3] = 1;
      uVar2 = FUN_005d9d4d(*param_1);
      param_4[4] = uVar2;
      param_4[5] = param_1[0x11];
      param_4[6] = param_1[0x12];
      for (puVar6 = param_1; puVar6[0x13] != 0; puVar6 = (undefined4 *)puVar6[0x13]) {
        param_4[3] = param_4[3] + 1;
      }
    }
    do {
      for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[0x13]) {
        param_1[8] = param_1[3];
        param_1[9] = param_1[4];
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[10] = 0;
        param_1[0xb] = param_1[5];
      }
      param_1 = (undefined4 *)puVar4[0x14];
      puVar4 = param_1;
    } while (param_1 != (undefined4 *)0x0);
    return 0;
  }
  return 0x88760b59;
}

