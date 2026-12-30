// FUN_006a30a0 at 006a30a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a30a0(int *param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int local_83c [257];
  int local_438 [257];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = DAT_0070374c;
  local_1c = 0;
  local_34 = param_2;
  local_30 = param_1;
  local_18 = 0;
  piVar9 = local_438;
  for (iVar5 = 0x101; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar9 = local_83c;
  for (iVar5 = 0x101; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar9 = -1;
    piVar9 = piVar9 + 1;
  }
  *(undefined4 *)(param_3 + 0x400) = 1;
  while( true ) {
    iVar5 = -1;
    iVar8 = 1000000000;
    iVar6 = 0;
    do {
      iVar7 = *(int *)(param_3 + iVar6 * 4);
      if ((iVar7 != 0) && (iVar7 <= iVar8)) {
        iVar5 = iVar6;
        iVar8 = iVar7;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x101);
    iVar8 = -1;
    iVar6 = 1000000000;
    iVar7 = 0;
    do {
      iVar3 = *(int *)(param_3 + iVar7 * 4);
      if (((iVar3 != 0) && (iVar3 <= iVar6)) && (iVar7 != iVar5)) {
        iVar8 = iVar7;
        iVar6 = iVar3;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x101);
    if (iVar8 < 0) break;
    iVar6 = local_438[iVar5];
    *(int *)(param_3 + iVar5 * 4) = *(int *)(param_3 + iVar5 * 4) + *(int *)(param_3 + iVar8 * 4);
    iVar7 = local_83c[iVar5];
    piVar9 = local_83c + iVar5;
    *(undefined4 *)(param_3 + iVar8 * 4) = 0;
    local_438[iVar5] = iVar6 + 1;
    while (-1 < iVar7) {
      iVar5 = *piVar9;
      iVar7 = local_83c[iVar5];
      piVar9 = local_83c + iVar5;
      local_438[iVar5] = local_438[iVar5] + 1;
    }
    iVar6 = local_438[iVar8];
    local_83c[iVar5] = iVar8;
    iVar5 = local_83c[iVar8];
    piVar9 = local_83c + iVar8;
    local_438[iVar8] = iVar6 + 1;
    while (-1 < iVar5) {
      iVar8 = *piVar9;
      iVar5 = local_83c[iVar8];
      local_438[iVar8] = local_438[iVar8] + 1;
      piVar9 = local_83c + iVar8;
    }
  }
  iVar5 = 0;
  do {
    iVar8 = local_438[iVar5];
    if (iVar8 != 0) {
      if (0x20 < iVar8) {
        puVar4 = (undefined4 *)*local_30;
        puVar4[5] = 0x27;
        (*(code *)*puVar4)(local_30);
      }
      *(char *)((int)&local_2c + iVar8) = *(char *)((int)&local_2c + iVar8) + '\x01';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x101);
  iVar6 = 0x10;
  iVar8 = 0x1e;
  iVar5 = 0x10;
  do {
    cVar2 = *(char *)((int)&local_2c + iVar8 + 2);
    while (cVar2 != '\0') {
      cVar2 = *(char *)((int)&local_2c + iVar8);
      iVar7 = iVar8;
      while (cVar2 == '\0') {
        iVar3 = iVar7 + 3;
        iVar7 = iVar7 + -1;
        cVar2 = *(char *)((int)&local_30 + iVar3);
      }
      pcVar1 = (char *)((int)&local_2c + iVar8 + 2);
      *pcVar1 = *pcVar1 + -2;
      pcVar1 = (char *)((int)&local_2c + iVar8 + 1);
      *pcVar1 = *pcVar1 + '\x01';
      pcVar1 = (char *)((int)&local_2c + iVar7 + 1);
      *pcVar1 = *pcVar1 + '\x02';
      *(char *)((int)&local_2c + iVar7) = *(char *)((int)&local_2c + iVar7) + -1;
      cVar2 = *(char *)((int)&local_2c + iVar8 + 2);
    }
    iVar8 = iVar8 + -1;
    iVar6 = iVar6 + -1;
    cVar2 = (char)local_1c;
  } while (iVar6 != 0);
  while (cVar2 == '\0') {
    iVar8 = iVar5 + 3;
    iVar5 = iVar5 + -1;
    cVar2 = *(char *)((int)&local_30 + iVar8);
  }
  *(char *)((int)&local_2c + iVar5) = *(char *)((int)&local_2c + iVar5) + -1;
  *local_34 = local_2c;
  local_34[1] = local_28;
  local_34[2] = local_24;
  local_34[3] = local_20;
  *(char *)(local_34 + 4) = (char)local_1c;
  iVar5 = 0;
  iVar8 = 1;
  do {
    iVar6 = 0;
    do {
      if (local_438[iVar6] == iVar8) {
        *(char *)((int)local_34 + iVar5 + 0x11) = (char)iVar6;
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x100);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x21);
  local_34[0x45] = 0;
  return;
}

