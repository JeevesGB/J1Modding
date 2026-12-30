// FUN_005bea20 at 005bea20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_005bea20(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  int *piVar11;
  undefined4 uStack_45;
  undefined1 local_40 [40];
  undefined4 *puStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  *param_1 = &PTR_FUN_006fdf8c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0x3f800000;
  pcVar6 = param_3;
  do {
    cVar3 = *pcVar6;
    pcVar6[(int)&uStack_45 + (1 - (int)param_3)] = cVar3;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  puVar8 = &uStack_45;
  do {
    puVar9 = puVar8;
    puVar8 = (undefined4 *)((int)puVar9 + 1);
  } while (*(char *)((int)puVar9 + 1) != '\0');
  piVar1 = param_1 + 1;
  *(undefined4 *)((int)puVar9 + 1) = 0x6766632e;
  *(undefined1 *)((int)puVar9 + 5) = 0;
  piVar11 = piVar1;
  FUN_004f96d0(param_2,param_3,piVar1,0);
  iVar7 = (*(code *)**(undefined4 **)*piVar1)(&stack0xffffffac,0,&stack0xffffffa4);
  if (iVar7 == 0) {
    iVar7 = *piVar1;
    iVar4 = *(int *)(*(int *)(iVar7 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar7);
    *piVar1 = *piVar1 + -1;
    uVar5 = *(uint *)(iVar4 + 8 + iVar7);
    puVar8 = (undefined4 *)(iVar4 + 4 + iVar7);
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if (-1 < (int)uVar5) {
        (**(code **)*puVar8)(1);
        return param_1;
      }
      (**(code **)*puVar8)(0);
      return param_1;
    }
  }
  else {
    puVar8 = (undefined4 *)FUN_0059b110(&iStack_14);
    bVar10 = DAT_0075e73c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar8 = (undefined4 *)(**(code **)(*(int *)*puVar8 + 4))(0x50,8);
    if (puVar8 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar10) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    puVar9 = (undefined4 *)0x0;
    if (puVar8 != (undefined4 *)0x0) {
      iVar7 = *piVar1;
      puVar8[8] = 0;
      puVar8[1] = 1;
      puVar8[2] = param_1;
      puVar8[3] = iStack_10;
      puVar8[4] = iVar7;
      puVar8[6] = 1;
      *puVar8 = &PTR_FUN_006fde80;
      puVar9 = puVar8;
    }
    if (iStack_14 != 0) {
      FUN_00401420();
      iStack_14 = 0;
    }
    iVar7 = FUN_004fbaf0(param_3,puVar9);
    if (iVar7 == 0) {
      puVar8 = (undefined4 *)(*(int *)(*(int *)(*piVar1 + 4) + 4) + 4 + *piVar1);
      puVar8[1] = puVar8[1] + -1;
      uVar5 = puVar8[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar8)(0);
        }
        else {
          (**(code **)*puVar8)(1);
        }
      }
      puVar9[1] = puVar9[1] + -1;
      uVar5 = puVar9[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar9)(0);
        }
        else {
          (**(code **)*puVar9)(1);
        }
      }
      iVar7 = *(int *)(*(int *)(param_3 + 4) + 4);
      *(int *)(param_3 + iVar7 + 8) = *(int *)(param_3 + iVar7 + 8) + -1;
      param_3 = param_3 + iVar7 + 4;
      uVar5 = *(uint *)(param_3 + 4);
      if (((uVar5 & 0xfffffff) == 0) || (param_1 = puStack_18, (uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (*(code *)**(undefined4 **)param_3)(0);
          param_1 = puStack_18;
        }
        else {
          (*(code *)**(undefined4 **)param_3)(1);
          param_1 = puStack_18;
        }
      }
    }
    else {
      iStack_10 = FUN_004fba10();
      puVar9[1] = puVar9[1] + -1;
      uVar5 = puVar9[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar9)(0);
        }
        else {
          (**(code **)*puVar9)(1);
        }
      }
      iVar7 = *(int *)(*(int *)(param_3 + 4) + 4);
      *(int *)(param_3 + iVar7 + 8) = *(int *)(param_3 + iVar7 + 8) + -1;
      param_3 = param_3 + iVar7 + 4;
      uVar5 = *(uint *)(param_3 + 4);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (*(code *)**(undefined4 **)param_3)(0);
        }
        else {
          (*(code *)**(undefined4 **)param_3)(1);
        }
      }
      iVar7 = *(int *)(*piVar11 + 4);
      piVar2 = (int *)(iVar7 + 4 + (int)piVar11);
      *piVar2 = *piVar2 + -1;
      uVar5 = *(uint *)(iVar7 + 4 + (int)piVar11);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (*(code *)**(undefined4 **)(iVar7 + (int)piVar11))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar7 + (int)piVar11))(1);
        }
      }
      iVar7 = *piVar1;
      iVar4 = *(int *)(*(int *)(iVar7 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar7);
      *piVar1 = *piVar1 + -1;
      puVar8 = (undefined4 *)(iVar4 + 4 + iVar7);
      uVar5 = puVar8[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar8)(0);
        }
        else {
          (**(code **)*puVar8)(1);
        }
      }
      param_1 = puStack_18;
      if ((iStack_10 != 0) && (DAT_0075e888 == 0)) {
        FUN_005a21c0();
        param_1 = puStack_18;
      }
    }
  }
  return param_1;
}

