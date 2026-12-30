// FUN_00682e21 at 00682e21

int __thiscall FUN_00682e21(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_8;
  
  bVar2 = false;
  uVar6 = *param_2;
  uVar5 = uVar6 & 0xfffff;
  uVar8 = uVar6 & 0xfff00000;
  if (param_3 == 0) {
    if (uVar8 != 0x10f00000) {
      if (uVar8 == 0x73500000) {
        uVar9 = uVar5 | 0x73d00000;
      }
      else if (uVar8 == 0x73600000) {
        uVar9 = uVar5 | 0x73e00000;
      }
      else if (uVar8 == 0x73700000) {
        uVar9 = uVar5 | 0x73f00000;
      }
      else {
        if (uVar8 != 0x73800000) {
          return 0;
        }
        uVar9 = uVar5 | 0x74000000;
      }
      goto LAB_00683052;
    }
    piVar7 = *(int **)(*(int *)(param_1 + 0x10) +
                      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 4) * 4)
    ;
    uVar9 = uVar5 | 0x73100000;
    if ((((*(ushort *)(piVar7 + 1) & 0x208) != 0) &&
        (((((*piVar7 == 0 || (iVar3 = FUN_005cade0(*piVar7,0x69), iVar3 != 0)) ||
           (iVar3 = FUN_005cade0(*piVar7,0x49), iVar3 != 0)) ||
          ((iVar3 = FUN_005cade0(*piVar7,0x62), iVar3 != 0 ||
           (iVar3 = FUN_005cade0(*piVar7,0x42), iVar3 != 0)))) ||
         ((*(byte *)((int)piVar7 + 5) & 8) == 0)))) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 8) == -1))
    goto LAB_00683052;
    uVar9 = uVar5 | 0x73f00000;
  }
  else {
    if (uVar8 != 0x10f00000) {
      if (uVar8 == 0x73500000) {
        uVar9 = uVar5 | 0x73900000;
      }
      else if (uVar8 == 0x73600000) {
        uVar9 = uVar5 | 0x73a00000;
      }
      else if (uVar8 == 0x73700000) {
        uVar9 = uVar5 | 0x73b00000;
      }
      else {
        if (uVar8 != 0x73800000) {
          return 0;
        }
        uVar9 = uVar5 | 0x73c00000;
      }
      goto LAB_00683052;
    }
    piVar7 = *(int **)(*(int *)(param_1 + 0x10) +
                      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 4) * 4)
    ;
    uVar9 = uVar5 | 0x73000000;
    if ((((*(ushort *)(piVar7 + 1) & 0x208) != 0) &&
        (((*piVar7 == 0 || (iVar3 = FUN_005cade0(*piVar7,0x69), iVar3 != 0)) ||
         ((iVar3 = FUN_005cade0(*piVar7,0x49), iVar3 != 0 ||
          (((iVar3 = FUN_005cade0(*piVar7,0x62), iVar3 != 0 ||
            (iVar3 = FUN_005cade0(*piVar7,0x42), iVar3 != 0)) ||
           ((*(byte *)((int)piVar7 + 5) & 8) == 0)))))))) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 8) == -1))
    goto LAB_00683052;
    uVar9 = uVar5 | 0x73b00000;
  }
  bVar2 = true;
LAB_00683052:
  iVar3 = FUN_0064a88c();
  if (iVar3 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0064a3f2();
  }
  if (local_8 != 0) {
    if ((uVar8 != 0x10f00000) || (bVar2)) {
      uVar5 = uVar5 * 2;
    }
    iVar3 = FUN_0064a8d7(uVar9,uVar5,uVar6 & 0xfffff);
    if ((-1 < iVar3) && (iVar3 = FUN_0064a428(), -1 < iVar3)) {
      if (param_3 == 0) {
        uVar4 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0xa8),0,0,0);
        **(undefined4 **)(local_8 + 0x10) = uVar4;
        if (**(int **)(local_8 + 0x10) == -1) {
          return 0;
        }
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(local_8 + 0x10) * 4);
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[4] * 4);
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        puVar10 = (undefined4 *)param_2[4];
        puVar11 = *(undefined4 **)(local_8 + 0x10);
        for (uVar6 = param_2[3] & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
      }
      puVar10 = (undefined4 *)param_2[2];
      puVar11 = *(undefined4 **)(local_8 + 8);
      for (uVar6 = param_2[1] & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      if (!bVar2) {
        return local_8;
      }
      param_2 = (uint *)0x0;
      if (*(int *)(param_1 + 8) != 0) {
        piVar7 = *(int **)(param_1 + 0x14);
        iVar3 = *(int *)(param_1 + 8);
        do {
          if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(*piVar7 + 4) * 4) + 5) & 1)
               != 0) && (uVar6 = *(uint *)(*piVar7 + 0xc), param_2 <= uVar6)) {
            param_2 = (uint *)(uVar6 + 1);
          }
          piVar7 = piVar7 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if (*(int *)(param_1 + 0x188) == -1) {
        uVar4 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),param_2,0,0);
        *(undefined4 *)(param_1 + 0x188) = uVar4;
      }
      if (*(int *)(param_1 + 0x188) != -1) {
        *(int *)(*(int *)(local_8 + 8) + 4) = *(int *)(param_1 + 0x188);
        return local_8;
      }
    }
    FUN_005ffaf1();
  }
  return 0;
}

