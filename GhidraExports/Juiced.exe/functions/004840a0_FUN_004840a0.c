// FUN_004840a0 at 004840a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004840a0(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int unaff_retaddr;
  char local_84 [64];
  char local_44 [64];
  undefined4 local_4;
  
  piVar11 = DAT_0075e024;
  local_4 = DAT_0070374c;
  if (*(int *)(param_1 + 0x30) == -1) {
    pcVar1 = local_44;
    cVar6 = 'n';
    iVar7 = 0x6ed9f5 - (int)pcVar1;
    do {
      *pcVar1 = cVar6;
      cVar6 = pcVar1[iVar7];
      pcVar1 = pcVar1 + 1;
    } while (cVar6 != '\0');
    *pcVar1 = '\0';
  }
  else {
    pcVar1 = (char *)(*(int *)(param_1 + 0x30) * 0x40 + *(int *)(param_1 + 0x10));
    cVar6 = *pcVar1;
    pcVar8 = local_44;
    if (cVar6 != '\0') {
      do {
        *pcVar8 = cVar6;
        cVar6 = pcVar8[(int)(pcVar1 + (1 - (int)local_44))];
        pcVar8 = pcVar8 + 1;
      } while (cVar6 != '\0');
    }
    *pcVar8 = '\0';
  }
  if (*(int *)(param_1 + 0x34) == -1) {
    cVar6 = 'n';
    pcVar1 = local_84;
    do {
      *pcVar1 = cVar6;
      cVar6 = pcVar1[0x6ed9f5 - (int)local_84];
      pcVar1 = pcVar1 + 1;
    } while (cVar6 != '\0');
    *pcVar1 = '\0';
  }
  else {
    pcVar8 = (char *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x34) * 0x40);
    cVar6 = *pcVar8;
    pcVar1 = local_84;
    if (cVar6 != '\0') {
      do {
        *pcVar1 = cVar6;
        cVar6 = pcVar1[(int)(pcVar8 + (1 - (int)local_84))];
        pcVar1 = pcVar1 + 1;
      } while (cVar6 != '\0');
    }
    *pcVar1 = '\0';
  }
  iVar7 = param_1;
  if (DAT_0075e024 != (int *)0x0) {
    thunk_FUN_010675e0(param_1 + 0x10);
    (**(code **)(*piVar11 + 4))(0);
    uVar9 = 0;
    iVar7 = (**(code **)(*DAT_0075e024 + 8))();
    iVar4 = param_1;
    if (iVar7 != 0) {
      do {
        pcVar1 = (char *)(**(code **)(*DAT_0075e024 + 0xc))(uVar9);
        _strncpy(&stack0xffffff34,pcVar1,0x40);
        puVar12 = *(undefined4 **)(param_1 + 0x14);
        if (puVar12 == *(undefined4 **)(param_1 + 0x1c)) {
          FUN_0055d8b0(param_1 + 0x10,puVar12,&stack0xffffff34,1,1);
        }
        else {
          if (puVar12 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)&stack0xffffff34;
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
          }
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0x40;
        }
        uVar9 = uVar9 + 1;
        uVar2 = (**(code **)(*DAT_0075e024 + 8))();
        iVar4 = unaff_retaddr;
      } while (uVar9 < uVar2);
    }
    thunk_FUN_010675e0(iVar4 + 0x20);
    (**(code **)(*DAT_0075e024 + 4))(1);
    uVar9 = 0;
    iVar3 = (**(code **)(*DAT_0075e024 + 8))();
    iVar7 = iVar4;
    if (iVar3 != 0) {
      do {
        pcVar1 = (char *)(**(code **)(*DAT_0075e024 + 0xc))(uVar9);
        _strncpy(&stack0xffffff38,pcVar1,0x40);
        puVar12 = *(undefined4 **)(iVar4 + 0x24);
        if (puVar12 == *(undefined4 **)(iVar4 + 0x2c)) {
          FUN_0055d8b0(iVar4 + 0x20,puVar12,&stack0xffffff38,1,1);
        }
        else {
          if (puVar12 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)&stack0xffffff38;
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
          }
          *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 0x40;
        }
        uVar9 = uVar9 + 1;
        uVar2 = (**(code **)(*DAT_0075e024 + 8))();
        iVar7 = param_1;
      } while (uVar9 < uVar2);
    }
  }
  iVar4 = FUN_005cbe06(local_44,&DAT_006ed9f4);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar7 + 0x30) = 0xffffffff;
  }
  else {
    uVar5 = thunk_FUN_01062090(local_44);
    *(undefined4 *)(iVar7 + 0x30) = uVar5;
  }
  iVar4 = FUN_005cbe06(local_84,&DAT_006ed9f4);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar7 + 0x34) = 0xffffffff;
  }
  else {
    uVar5 = thunk_FUN_010684d0(local_84);
    *(undefined4 *)(iVar7 + 0x34) = uVar5;
  }
  if (*(int *)(iVar7 + 0x30) == -1) {
    piVar11 = *(int **)(param_2 + 0x5c);
    if (piVar11 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar11;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,"INPUT");
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            FUN_005b2390();
            iVar4 = *(int *)(iVar4 + 0x108);
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
              *(undefined4 *)(iVar4 + 0x18) = 1;
              *(undefined4 *)(iVar4 + 0x1c) = 0;
              *(undefined4 *)(iVar4 + 0x20) = 0;
              *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
            }
          }
          break;
        }
        piVar11 = piVar11 + 1;
      } while (piVar11 != *(int **)(param_2 + 0x60));
    }
  }
  else {
    piVar11 = *(int **)(param_2 + 0x5c);
    if (piVar11 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar11;
        iVar3 = FUN_005cbe06(iVar4 + 0x38,"INPUT");
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            FUN_0049a580();
            iVar4 = *(int *)(iVar4 + 0x108);
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
              *(undefined4 *)(iVar4 + 0x18) = 1;
              *(undefined4 *)(iVar4 + 0x1c) = 0;
              *(undefined4 *)(iVar4 + 0x20) = 0;
              *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
            }
          }
          break;
        }
        piVar11 = piVar11 + 1;
      } while (piVar11 != *(int **)(param_2 + 0x60));
    }
  }
  piVar11 = *(int **)(param_2 + 0x5c);
  if (*(int *)(iVar7 + 0x34) == -1) {
    iVar7 = -1;
    if (piVar11 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar11;
        iVar7 = FUN_005cbe06(iVar4 + 0x38,"OUTPUT");
        if (iVar7 == 0) {
          if (iVar4 == 0) {
            return 0;
          }
          FUN_005b2390();
LAB_004844a4:
          iVar7 = *(int *)(iVar4 + 0x108);
          if (iVar7 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
          *(undefined4 *)(iVar7 + 0x18) = 1;
          *(undefined4 *)(iVar7 + 0x1c) = 0;
          *(undefined4 *)(iVar7 + 0x20) = 0;
          *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
          return iVar7;
        }
        piVar11 = piVar11 + 1;
      } while (piVar11 != *(int **)(param_2 + 0x60));
    }
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x34) * 0x40 + *(int *)(iVar7 + 0x20);
    if (piVar11 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar11;
        iVar7 = FUN_005cbe06(iVar4 + 0x38,"OUTPUT");
        if (iVar7 == 0) {
          if (iVar4 == 0) {
            return 0;
          }
          FUN_0049a580();
          goto LAB_004844a4;
        }
        piVar11 = piVar11 + 1;
      } while (piVar11 != *(int **)(param_2 + 0x60));
    }
  }
  return iVar7;
}

