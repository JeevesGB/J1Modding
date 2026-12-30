// FUN_00497eb0 at 00497eb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00497eb0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 *puVar13;
  int local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  int local_90;
  undefined1 local_8c [4];
  char local_88 [32];
  char acStack_68 [32];
  undefined4 uStack_48;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0075e840 != 0) {
    iVar8 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    local_98 = (undefined4 *)0x0;
    local_94 = (undefined4 *)0x0;
    local_90 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    local_8c = (undefined1  [4])0x0;
    DAT_0075e02c = iVar8;
    thunk_FUN_01064190();
    piVar10 = *(int **)(param_1 + 8);
    puVar11 = local_94;
    if (piVar10 != *(int **)(param_1 + 0xc)) {
      do {
        iVar8 = *piVar10;
        pcVar7 = (char *)(**(int **)(iVar8 + 0x4e4) + 0x1dc);
        pcVar9 = local_88;
        do {
          cVar2 = *pcVar7;
          *pcVar9 = cVar2;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
        if (*(char *)(*(int *)(iVar8 + 0x4e4) + 0xf) != -1) {
          puVar13 = (undefined2 *)(local_8c + 3);
          do {
            pcVar9 = (char *)((int)puVar13 + 1);
            puVar13 = (undefined2 *)((int)puVar13 + 1);
          } while (*pcVar9 != '\0');
          *puVar13 = 0x62;
        }
        bVar5 = false;
        puVar12 = local_98;
        if (local_98 == puVar11) {
LAB_00497fb1:
          uStack_48 = 1;
          iVar8 = 0;
          do {
            pcVar9 = local_88 + iVar8;
            acStack_68[iVar8] = *pcVar9;
            iVar8 = iVar8 + 1;
          } while (*pcVar9 != '\0');
          FUN_0059c000("cars\\%s",local_88);
          if ((undefined1  [4])puVar11 == local_8c) {
            thunk_FUN_0105e0d0(&local_98,puVar11,acStack_68,1,1);
            puVar11 = local_94;
          }
          else {
            if (puVar11 != (undefined4 *)0x0) {
              pcVar9 = acStack_68;
              puVar12 = puVar11;
              for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar12 = *(undefined4 *)pcVar9;
                pcVar9 = pcVar9 + 4;
                puVar12 = puVar12 + 1;
              }
            }
            local_94 = puVar11 + 0x19;
            puVar11 = local_94;
          }
        }
        else {
          do {
            if (bVar5) goto LAB_0049801d;
            iVar8 = FUN_005cbe06(puVar12,local_88);
            if (iVar8 == 0) {
              bVar5 = true;
              puVar12[8] = puVar12[8] + 1;
            }
            puVar12 = puVar12 + 0x19;
          } while (puVar12 != puVar11);
          if (!bVar5) goto LAB_00497fb1;
        }
LAB_0049801d:
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_1 + 0xc));
    }
    FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),"audio",&local_9c,0);
    iVar8 = local_9c;
    puVar1 = local_98;
    for (puVar12 = local_98; local_98 = puVar1, puVar12 != puVar11; puVar12 = puVar12 + 0x19) {
      FUN_004f96d0(iVar8,puVar12 + 9,&local_9c,0);
      iVar6 = local_9c;
      FUN_005b9010(*(undefined4 *)(SUB_0075dc74 + 0x50),local_9c,puVar12,puVar12[8] * 2);
      iVar3 = *(int *)(*(int *)(iVar6 + 4) + 4);
      piVar10 = (int *)(iVar3 + 8 + iVar6);
      *piVar10 = *piVar10 + -1;
      uVar4 = *(uint *)(iVar3 + 8 + iVar6);
      puVar1 = (undefined4 *)(iVar3 + 4 + iVar6);
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
      puVar1 = local_98;
    }
    iVar3 = *(int *)(*(int *)(iVar8 + 4) + 4);
    piVar10 = (int *)(iVar3 + 8 + iVar8);
    *piVar10 = *piVar10 + -1;
    uVar4 = *(uint *)(iVar3 + 8 + iVar8);
    puVar11 = (undefined4 *)(iVar3 + 4 + iVar8);
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar11)(0);
      }
      else {
        (**(code **)*puVar11)(1);
      }
    }
    FUN_00498130(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0059ade0();
    }
  }
  return;
}

