// FUN_0062a593 at 0062a593

int __thiscall FUN_0062a593(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_10;
  
  puVar4 = param_3;
  if ((param_2 != (int *)0x0) &&
     (uVar5 = (**(code **)(*param_2 + 0x10))(param_2), *param_3 + 1 <= uVar5)) {
    iVar6 = (**(code **)(*param_2 + 0xc))(param_2);
    local_10 = *(uint *)(iVar6 + *param_3 * 4);
  }
  *param_3 = *param_3 + 1;
  if ((param_2 != (int *)0x0) &&
     (uVar5 = (**(code **)(*param_2 + 0x10))(param_2), *param_3 + 1 <= uVar5)) {
    iVar6 = (**(code **)(*param_2 + 0xc))(param_2);
    param_3 = *(uint **)(iVar6 + *param_3 * 4);
  }
  *puVar4 = *puVar4 + 1;
  if (((param_2 == (int *)0x0) || (uVar5 = (**(code **)(*param_2 + 0x10))(param_2), uVar5 < *puVar4)
      ) || (*(uint *)(param_1 + 0x14) <= local_10)) {
    return -0x7fffbffb;
  }
  puVar7 = (undefined4 *)FUN_004eea60(param_3);
  if (puVar7 == (undefined4 *)0x0) {
    param_2 = (int *)0x8007000e;
    goto LAB_0062a7ac;
  }
  if (param_3 != (uint *)0x0) {
    iVar6 = (uint)(((uint)param_3 & 3) != 0) + ((uint)param_3 >> 2);
    uVar5 = (**(code **)(*param_2 + 0x10))(param_2);
    if (*puVar4 + iVar6 <= uVar5) {
      iVar8 = (**(code **)(*param_2 + 0xc))(param_2);
      puVar10 = (undefined4 *)(iVar8 + *puVar4 * 4);
      puVar9 = puVar7;
      for (uVar5 = (uint)param_3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = (uint)param_3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    }
    *puVar4 = *puVar4 + iVar6;
  }
  uVar5 = (**(code **)(*param_2 + 0x10))(param_2);
  if (*puVar4 <= uVar5) {
    param_2 = (int *)0x0;
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + local_10 * 0x18);
    piVar1 = piVar3 + 1;
    if ((*piVar1 == 0) && (piVar2 = piVar3 + 2, *piVar2 == 0)) {
      if (param_3 == (uint *)0x0) goto LAB_0062a7ac;
      iVar6 = *piVar3;
      if (iVar6 == 4) {
        if (*(char *)((int)param_3 + -1 + (int)puVar7) == '\0') {
          param_2 = (int *)FUN_00614d06(param_3,piVar1);
          if (-1 < (int)param_2) {
            puVar9 = (undefined4 *)(**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1);
            puVar10 = puVar7;
            for (uVar5 = (uint)param_3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            for (uVar5 = (uint)param_3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
          }
          goto LAB_0062a7ac;
        }
      }
      else if ((0xe < iVar6) && (iVar6 < 0x11)) {
        param_2 = (int *)FUN_00614d06(param_3,piVar2);
        if (-1 < (int)param_2) {
          puVar9 = (undefined4 *)(**(code **)(*(int *)*piVar2 + 0xc))((int *)*piVar2);
          puVar10 = puVar7;
          for (uVar5 = (uint)param_3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          for (uVar5 = (uint)param_3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          if (*piVar3 == 0x10) {
            FUN_0062a4d7(piVar3);
            *(undefined2 *)((uint)*(ushort *)(piVar3 + 4) * 100 + 0x18 + *(int *)(param_1 + 0x2c)) =
                 0;
          }
          else if (*piVar3 == 0xf) {
            FUN_0062a535(piVar3);
            *(undefined2 *)((uint)*(ushort *)(piVar3 + 4) * 100 + 0x1a + *(int *)(param_1 + 0x2c)) =
                 0;
          }
          **(undefined4 **)((uint)*(ushort *)(piVar3 + 4) * 100 + 4 + *(int *)(param_1 + 0x2c)) = 1;
        }
        goto LAB_0062a7ac;
      }
    }
  }
  param_2 = (int *)0x80004005;
LAB_0062a7ac:
  if (puVar7 != (undefined4 *)0x0) {
    FUN_004eead0(puVar7);
  }
  return (int)param_2;
}

