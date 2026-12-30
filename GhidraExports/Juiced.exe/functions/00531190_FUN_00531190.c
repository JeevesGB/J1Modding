// FUN_00531190 at 00531190

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00531190(char *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int local_204 [59];
  undefined4 uStack_115;
  undefined1 auStack_110 [256];
  undefined4 *puStack_10;
  int *piStack_c;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _strncpy((char *)local_204,param_1,0xff);
  puVar3 = (undefined1 *)FUN_005cade0(local_204,0x5c);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
  }
  piVar11 = local_204;
  FUN_004f96d0(param_2,piVar11,&param_2);
  iVar4 = 1 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)&uStack_115 + iVar4] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  puVar7 = &uStack_115;
  do {
    puVar9 = puVar7;
    puVar7 = (undefined4 *)((int)puVar9 + 1);
  } while (*(char *)((int)puVar9 + 1) != '\0');
  *(undefined4 *)((int)puVar9 + 1) = 0x6664742e;
  *(undefined1 *)((int)puVar9 + 5) = 0;
  iVar4 = (**(code **)(*piStack_c + 8))((int)&uStack_115 + 1,&stack0xfffffdc0);
  if (iVar4 == 0) {
    iVar4 = *(int *)(piStack_c[1] + 4);
    piVar11 = (int *)(iVar4 + 8 + (int)piStack_c);
    *piVar11 = *piVar11 + -1;
    puVar7 = (undefined4 *)(iVar4 + 4 + (int)piStack_c);
    uVar2 = puVar7[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar7)(0);
        return 0;
      }
      (**(code **)*puVar7)(1);
    }
    return 0;
  }
  piVar11[3] = piVar11[3] + 1;
  puVar9 = (undefined4 *)(*(int *)(piStack_c[1] + 4) + 4 + (int)piStack_c);
  puVar7 = (undefined4 *)piVar11[1];
  puVar9[1] = puVar9[1] + -1;
  uVar2 = puVar9[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar9)(0);
    }
    else {
      (**(code **)*puVar9)(1);
    }
  }
  puVar9 = puVar7;
  puVar10 = puStack_10;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar4 = puVar7[8];
  puVar7 = puVar7 + 9;
  uVar5 = FUN_00531540(puStack_10[8]);
  puStack_10[9] = uVar5;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar9 = puVar7;
    puVar10 = (undefined4 *)&stack0xfffffdc0;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar9 = (undefined4 *)puStack_10[9];
    piVar8 = puVar7 + 8;
    if (puVar9 == (undefined4 *)puStack_10[0xb]) {
      FUN_00531410(puStack_10 + 8,puVar9,&stack0xfffffdc0,1,1);
    }
    else {
      if (puVar9 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)&stack0xfffffdc0;
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      puStack_10[9] = puStack_10[9] + 0x24;
    }
    puVar7 = puVar7 + 9;
    if (*piVar8 != 0) {
      puVar7 = puVar7 + *piVar8 * 10;
    }
  }
  piVar11[3] = piVar11[3] + -1;
  iVar4 = *(int *)(*piVar11 + 4);
  piVar8 = (int *)(iVar4 + 4 + (int)piVar11);
  *piVar8 = *piVar8 + -1;
  puVar7 = (undefined4 *)(iVar4 + (int)piVar11);
  uVar2 = puVar7[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar7)(0);
    }
    else {
      (**(code **)*puVar7)(1);
    }
  }
  return 1;
}

