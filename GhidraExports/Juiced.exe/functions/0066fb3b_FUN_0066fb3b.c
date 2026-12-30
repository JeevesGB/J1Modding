// FUN_0066fb3b at 0066fb3b

int __fastcall FUN_0066fb3b(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint local_1c;
  int local_14;
  uint *local_10;
  int local_c;
  int *local_8;
  
  puVar5 = (uint *)param_1[0x40];
  uVar9 = *puVar5 & 0xfffff;
  if (uVar9 < 3) {
    return 0;
  }
  local_10 = puVar5;
  local_8 = param_1;
  puVar1 = (uint *)FUN_00683b8e(0x10000002,puVar5,0,2,1);
  if ((((puVar1 == (uint *)0x0) &&
       (puVar1 = (uint *)FUN_00683b8e(0x10000003,puVar5,0,2,1), puVar1 == (uint *)0x0)) &&
      (puVar1 = (uint *)FUN_00683b8e(0x10000004,puVar5,0,2,1), puVar1 == (uint *)0x0)) ||
     (local_c = local_8[5], *(int *)(*(int *)(local_c + *(int *)puVar1[4] * 4) + 4) != local_8[0x21]
     )) {
LAB_0066fcef:
    if ((uVar9 == 3) && (0x1ff < (local_8[0x32] & 0xffffU))) {
      local_10 = (uint *)local_8[0x40];
      iVar2 = 3;
      bVar13 = true;
      piVar6 = (int *)local_10[2];
      piVar11 = (int *)local_10[2] + 3;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar13 = *piVar6 == *piVar11;
        piVar6 = piVar6 + 1;
        piVar11 = piVar11 + 1;
      } while (bVar13);
      if (((bVar13) &&
          (puVar4 = (undefined4 *)FUN_00683b8e(0x10700001,local_10,0,2,1),
          puVar4 != (undefined4 *)0x0)) &&
         ((puVar5 = (uint *)FUN_00683b8e(0x20500003,puVar4,&local_14,2,1), puVar5 != (uint *)0x0 ||
          (puVar5 = (uint *)FUN_00683b8e(0x20500004,puVar4,&local_14,2,1), puVar5 != (uint *)0x0))))
      {
        local_c = local_8[5];
        iVar2 = *(int *)(local_c + *(int *)local_10[2] * 4);
        iVar3 = *(int *)(local_c + *(int *)puVar5[4] * 4);
        uVar9 = *puVar5 & 0xfffff;
        iVar7 = 3;
        bVar13 = true;
        piVar6 = (int *)(puVar5[2] + uVar9 * 4);
        piVar11 = (int *)local_10[2];
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar13 = *piVar6 == *piVar11;
          piVar6 = piVar6 + 1;
          piVar11 = piVar11 + 1;
        } while (bVar13);
        if (bVar13) {
          uVar8 = 0;
          if (uVar9 != 0) {
            piVar6 = (int *)puVar5[4];
            do {
              if (*(uint *)(*(int *)(local_c + *piVar6 * 4) + 0x10) != uVar8) {
                return 0;
              }
              uVar8 = uVar8 + 1;
              piVar6 = piVar6 + 1;
            } while (uVar8 < uVar9);
          }
          if ((*(int *)(iVar2 + 4) != *(int *)(iVar3 + 4)) ||
             (*(int *)(iVar2 + 0xc) != *(int *)(iVar3 + 0xc))) {
            iVar2 = FUN_0064a88c(0x74);
            if (iVar2 == 0) {
              local_c = 0;
            }
            else {
              local_c = FUN_0064a3f2();
            }
            iVar2 = local_c;
            if (local_c == 0) {
              return -0x7ff8fff2;
            }
            iVar3 = FUN_0064a8d7(uVar9 | 0x70200000,uVar9,uVar9,0);
            if (iVar3 < 0) {
              return iVar3;
            }
            iVar3 = FUN_0064a428(puVar5);
            piVar6 = local_8;
            if (iVar3 < 0) {
              return iVar3;
            }
            puVar10 = (undefined4 *)puVar5[4];
            puVar12 = *(undefined4 **)(iVar2 + 0x10);
            for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            puVar10 = (undefined4 *)(puVar5[2] + uVar9 * 4);
            puVar12 = *(undefined4 **)(local_c + 8);
            for (uVar8 = uVar9; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            iVar2 = (**(code **)(*local_8 + 0x20))(local_c,0);
            if (iVar2 == 0) {
              *local_10 = 0;
              *puVar4 = 0;
              *puVar5 = 0;
              iVar2 = (**(code **)(*piVar6 + 0x34))(local_c,local_14);
              if (iVar2 == 0) {
                if (*(int *)(piVar6[6] + local_14 * 4) != 0) {
                  FUN_005ffaf1(1);
                }
                *(int *)(piVar6[6] + local_14 * 4) = local_c;
                return 0;
              }
              *local_10 = 0x50000003;
              *puVar4 = 0x10700001;
              *puVar5 = uVar9 | 0x20500000;
            }
            FUN_005ffaf1(1);
          }
        }
      }
    }
  }
  else {
    local_1c = *puVar1 & 0xfffff;
    bVar13 = true;
    if (local_1c != 0) {
      local_14 = *(int *)puVar5[4];
      piVar6 = (int *)puVar1[2];
      do {
        if ((*piVar6 != local_14) ||
           ((*(uint *)(*(int *)(local_c + *piVar6 * 4) + 0x34) & 0x1ffe00) != 0)) {
          bVar13 = false;
        }
        piVar6 = piVar6 + 1;
        local_1c = local_1c - 1;
      } while (local_1c != 0);
      if (!bVar13) goto LAB_0066fcef;
    }
    iVar2 = FUN_0064a88c(0x74);
    if (iVar2 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_0064a3f2();
    }
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    iVar3 = FUN_0064a8d7(uVar9 | 0x50000000,puVar5[1],puVar1[3],0);
    iVar2 = local_c;
    if ((iVar3 < 0) || (iVar3 = FUN_0064a428(puVar5), piVar6 = local_8, iVar3 < 0)) {
      FUN_005ffaf1(1);
      return iVar3;
    }
    puVar4 = (undefined4 *)puVar1[4];
    puVar10 = *(undefined4 **)(iVar2 + 0x10);
    for (uVar9 = *(uint *)(iVar2 + 0xc) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    puVar4 = (undefined4 *)local_10[2];
    puVar10 = *(undefined4 **)(local_c + 8);
    for (uVar9 = *(uint *)(local_c + 4) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    *puVar1 = 0;
    if (local_8[0x40] != 0) {
      FUN_005ffaf1(1);
    }
    *(int *)(piVar6[6] + piVar6[0x3f] * 4) = local_c;
    piVar6[0x40] = local_c;
  }
  return 0;
}

