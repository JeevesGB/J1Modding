// FUN_005a9310 at 005a9310

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall
FUN_005a9310(undefined4 *param_1,int param_2,char *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10
            )

{
  int *piVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  int *local_4c;
  undefined1 local_48 [4];
  char local_44 [64];
  undefined4 local_4;
  
  iVar6 = DAT_0075e02c;
  iVar10 = DAT_007181d4;
  local_4 = DAT_0070374c;
  iVar7 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar12 = DAT_0075e02c == DAT_007181d4;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(int *)(param_2 + 100) = iVar6;
  if (bVar12) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar6 + 2;
  *(undefined4 *)(param_2 + 0x68) = 0;
  if (iVar7 == iVar10) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(int *)(param_2 + 0x74) = iVar7;
  if (iVar7 != iVar10) {
    *(undefined4 *)(param_2 + 0x78) = 0;
    pcVar8 = param_3;
    do {
      cVar2 = *pcVar8;
      pcVar8[param_2 - (int)param_3] = cVar2;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    *(undefined4 *)(param_2 + 0x44) = param_6;
    *(int *)(param_2 + 0x40) = param_4;
    *(undefined4 *)(param_2 + 0xa0) = param_5;
    *(undefined4 *)(param_2 + 0x50) = param_9;
    *(undefined4 *)(param_2 + 0x48) = param_7;
    *(undefined4 *)(param_2 + 0x4c) = param_8;
    *(undefined4 *)(param_2 + 0x88) = 0;
    *(undefined4 *)(param_2 + 0x90) = 0;
    *(undefined4 *)(param_2 + 0x8c) = 0;
    *(undefined4 *)(param_2 + 0x94) = 0;
    *(undefined4 *)(param_2 + 0x54) = *param_1;
    *(undefined4 *)(param_2 + 0x58) = param_1[1];
    pvVar3 = *(void **)(param_2 + 0x5c);
    if ((uint)(*(int *)(param_2 + 0x68) - (int)pvVar3 >> 2) < 10) {
      pvVar4 = *(void **)(param_2 + 0x60);
      piVar9 = (int *)FUN_004eea60(0x28);
      if (pvVar3 != (void *)0x0) {
        local_4c = piVar9;
        if (pvVar4 != pvVar3) {
          _memmove(piVar9,pvVar3,(int)pvVar4 - (int)pvVar3);
        }
        piVar9 = local_4c;
        if (*(int *)(param_2 + 0x5c) != 0) {
          FUN_0059ade0();
        }
      }
      *(int **)(param_2 + 0x5c) = piVar9;
      *(int **)(param_2 + 0x60) = piVar9 + ((int)pvVar4 - (int)pvVar3 >> 2);
      *(int **)(param_2 + 0x68) = piVar9 + 10;
    }
    pvVar3 = *(void **)(param_2 + 0x6c);
    if ((uint)(*(int *)(param_2 + 0x78) - (int)pvVar3 >> 2) < 10) {
      pvVar4 = *(void **)(param_2 + 0x70);
      piVar9 = (int *)FUN_004eea60(0x28);
      if (pvVar3 != (void *)0x0) {
        local_4c = piVar9;
        if (pvVar4 != pvVar3) {
          _memmove(piVar9,pvVar3,(int)pvVar4 - (int)pvVar3);
        }
        piVar9 = local_4c;
        if (*(int *)(param_2 + 0x6c) != 0) {
          FUN_0059ade0();
        }
      }
      *(int **)(param_2 + 0x6c) = piVar9;
      *(int **)(param_2 + 0x70) = piVar9 + ((int)pvVar4 - (int)pvVar3 >> 2);
      *(int **)(param_2 + 0x78) = piVar9 + 10;
    }
    *(undefined4 *)(param_2 + 0x7c) = 0;
    pcVar8 = param_3;
    do {
      cVar2 = *pcVar8;
      pcVar8[(int)(local_44 + -(int)param_3)] = cVar2;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    puVar11 = (undefined4 *)(local_48 + 3);
    do {
      pcVar8 = (char *)((int)puVar11 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    } while (*pcVar8 != '\0');
    *puVar11 = 0x69752e;
    if (param_10 == 0) {
      iVar10 = (**(code **)**(undefined4 **)(param_4 + 0x84))(local_44,0,local_48);
      if (iVar10 == 0) {
        return param_2;
      }
    }
    else {
      local_4c = (int *)0x0;
      iVar10 = FUN_004f9940(&DAT_006ed8e8,&local_4c);
      piVar9 = local_4c;
      if (iVar10 == 0) {
        return param_2;
      }
      iVar10 = (**(code **)*local_4c)(local_44,0,local_48);
      if (iVar10 == 0) {
        return param_2;
      }
      iVar10 = *(int *)(piVar9[1] + 4);
      piVar1 = (int *)(iVar10 + 8 + (int)piVar9);
      *piVar1 = *piVar1 + -1;
      puVar11 = (undefined4 *)(iVar10 + 4 + (int)piVar9);
      uVar5 = puVar11[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar11)(0);
        }
        else {
          (**(code **)*puVar11)(1);
        }
      }
    }
    puVar11 = (undefined4 *)FUN_0059b110(&param_4);
    bVar12 = DAT_0075e73c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar11 = (undefined4 *)(**(code **)(*(int *)*puVar11 + 4))(0x28,8);
    if (puVar11 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11[1] = 1;
      *puVar11 = &PTR_FUN_006fce54;
      puVar11[2] = param_3;
      puVar11[3] = param_2;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[7] = 0;
      puVar11[9] = 0;
      puVar11[8] = param_10;
    }
    if (param_4 != 0) {
      FUN_00401420();
      param_4 = 0;
    }
    iVar10 = FUN_004fbaf0(local_48,puVar11);
    piVar9 = local_4c;
    if (iVar10 == 0) {
      puVar11[1] = puVar11[1] + -1;
      uVar5 = puVar11[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar11)(0);
        }
        else {
          (**(code **)*puVar11)(1);
        }
      }
      iVar10 = *(int *)(*(int *)((int)local_48 + 4) + 4);
      piVar9 = (int *)(iVar10 + 8 + (int)local_48);
      *piVar9 = *piVar9 + -1;
      puVar11 = (undefined4 *)(iVar10 + 4 + (int)local_48);
      uVar5 = puVar11[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar11)(0);
          return param_2;
        }
        (**(code **)*puVar11)(1);
        return param_2;
      }
    }
    else {
      FUN_004fba10();
      puVar11[1] = puVar11[1] + -1;
      uVar5 = puVar11[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar11)(0);
        }
        else {
          (**(code **)*puVar11)(1);
        }
      }
      iVar10 = *(int *)(*(int *)((int)local_48 + 4) + 4);
      piVar1 = (int *)(iVar10 + 8 + (int)local_48);
      *piVar1 = *piVar1 + -1;
      puVar11 = (undefined4 *)(iVar10 + 4 + (int)local_48);
      uVar5 = puVar11[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar11)(0);
        }
        else {
          (**(code **)*puVar11)(1);
        }
      }
      iVar10 = *(int *)(*piVar9 + 4);
      piVar1 = (int *)(iVar10 + 4 + (int)piVar9);
      *piVar1 = *piVar1 + -1;
      uVar5 = *(uint *)(iVar10 + 4 + (int)piVar9);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (*(code *)**(undefined4 **)(iVar10 + (int)piVar9))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar10 + (int)piVar9))(1);
        }
      }
      *(undefined4 *)(param_2 + 0x80) = 0;
      *(undefined4 *)(param_2 + 0x84) = 1;
    }
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

