// FUN_0060dd1a at 0060dd1a

int __thiscall FUN_0060dd1a(int param_1,int *param_2,undefined4 *param_3)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint local_1c;
  int local_18;
  uint local_10;
  int local_8;
  
  iVar7 = (int)param_2;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    return 0;
  }
  uVar6 = *(uint *)(*(int *)(param_1 + 8) + 0xc);
  iVar4 = *(int *)((int)param_2 + 4);
  if (iVar4 == 6) {
    if (*(int *)((int)param_2 + 0x10) == 1) {
      iVar5 = *(int *)((int)param_2 + 0x18);
      iVar4 = *(int *)(iVar5 + 0x10);
      local_10 = *(uint *)(iVar5 + 0x14);
      if ((*(int *)(iVar5 + 0x18) != 0) || (bVar3 = true, (*(byte *)(iVar5 + 0x1c) & 0x40) == 0)) {
        bVar3 = false;
      }
      if ((*(int *)(iVar5 + 0x18) == 0) || (bVar2 = true, (*(byte *)(iVar5 + 0x1c) & 2) == 0)) {
        bVar2 = false;
      }
      local_18 = *(undefined4 *)(iVar5 + 0x20);
      local_1c = *(undefined4 *)(iVar5 + 0x30);
      uVar8 = *(uint *)(iVar5 + 0x1c) & 0x80;
      *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) & 0xfffff3ff;
      param_2 = (int *)iVar4;
    }
    else {
      if (*(int *)((int)param_2 + 0x10) != 2) {
        return 0;
      }
      iVar5 = *(int *)((int)param_2 + 0x18);
      local_10 = *(uint *)(iVar5 + 0x14);
      iVar4 = *(int *)(iVar5 + 0x10);
      local_18 = *(undefined4 *)(iVar5 + 0x20);
      uVar8 = 0;
      *(byte *)(iVar5 + 0x19) = *(byte *)(iVar5 + 0x19) & 0xf3;
      local_1c = *(undefined4 *)(iVar5 + 0x34);
      bVar3 = false;
      bVar2 = false;
    }
    if (uVar8 != 0) {
      FUN_0060ecd3(*(undefined4 *)(*(int *)(iVar7 + 0x18) + 0x28),
                   *(int *)(param_1 + 0x18) + iVar4 * 4,0);
      goto LAB_0060e07a;
    }
    param_2 = (int *)0x0;
    if (local_10 != 0) {
      local_8 = iVar4 << 2;
      do {
        if ((!bVar2) || (*(int *)(local_8 + *(int *)(param_1 + 0x18)) == -1)) {
          if (bVar3) {
            uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c);
          }
          else {
            uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x74);
          }
          uVar8 = FUN_0064b1ad(uVar12,0,0,0);
          if (uVar8 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
            iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar8 * 4);
          }
          else {
            iVar5 = 0;
          }
          if (iVar5 != 0) {
            *(int *)(iVar5 + 0x30) = (int)param_2 + iVar4;
            *(int *)(iVar5 + 0x60) = iVar7;
            *(int **)(iVar5 + 100) = param_2;
          }
          *(uint *)(local_8 + *(int *)(param_1 + 0x18)) = uVar8;
        }
        param_2 = (int *)((int)param_2 + 1);
        local_8 = local_8 + 4;
      } while (param_2 < local_10);
    }
    if (!bVar3) goto LAB_0060e07a;
    iVar7 = FUN_00602206(local_18,*(int *)(param_1 + 0x18) + iVar4 * 4,local_10);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = FUN_0060468e(local_18,*(int *)(param_1 + 0x18) + iVar4 * 4,
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c),1,0,0,local_1c);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = FUN_005ffdac();
  }
  else {
    if (iVar4 != 0xc) {
      if (iVar4 != 1) {
        FUN_00601369(param_1,0,0,"internal error: unrecognized statement");
        return -0x7fffbffb;
      }
      do {
        if ((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0)) break;
        iVar4 = FUN_0060dd1a(*(undefined4 *)(iVar7 + 8),0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar7 = *(int *)(iVar7 + 0xc);
      } while (iVar7 != 0);
      goto LAB_0060e07a;
    }
    iVar4 = *(int *)((int)param_2 + 0x10);
    if (iVar4 < 0) goto LAB_0060e07a;
    if (iVar4 < 2) {
      iVar4 = FUN_0060ecd3(*(undefined4 *)((int)param_2 + 0x14),0,0);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar8 = *(uint *)(*(int *)(param_1 + 8) + 0xc);
      local_18 = 0;
      local_1c = 0;
      if (uVar6 < uVar8) {
        param_2 = (int *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar6 * 4);
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xc) - uVar6;
        do {
          if ((((*(int *)(*param_2 + 0x38) == *(int *)(param_1 + 0x38)) &&
               (iVar5 = *(int *)(*param_2 + 0x3c), iVar5 != 0)) && (*(int *)(iVar5 + 4) == 0xd)) &&
             (local_1c <= *(uint *)(iVar5 + 0x44))) {
            local_1c = *(uint *)(iVar5 + 0x44);
            local_18 = iVar5;
          }
          param_2 = param_2 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      uVar10 = uVar6;
      if (uVar6 < uVar8) {
        do {
          iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar10 * 4);
          if (*(int *)(iVar4 + 0x38) == *(int *)(param_1 + 0x38)) {
            *(int *)(iVar4 + 0x3c) = local_18;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(*(int *)(param_1 + 8) + 0xc));
      }
      *(uint *)(param_1 + 0x50) = (uint)(*(int *)(iVar7 + 0x10) == 1);
      goto LAB_0060e07a;
    }
    if (iVar4 == 2) {
      param_2 = (int *)0xffffffff;
      iVar4 = FUN_0060ecd3(*(undefined4 *)(iVar7 + 0x18),&param_2,0);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar7 = FUN_00604c25(*(undefined4 *)(iVar7 + 0x18),param_2,*(undefined4 *)(iVar7 + 0x1c),
                           *(undefined4 *)(iVar7 + 0x20));
    }
    else {
      if (iVar4 == 3) {
        uVar13 = *(undefined8 *)((int)param_2 + 0x18);
        uVar12 = *(undefined4 *)((int)param_2 + 0x14);
      }
      else if (iVar4 == 4) {
        uVar13 = *(undefined8 *)((int)param_2 + 0x18);
        uVar12 = 0;
      }
      else {
        if (iVar4 != 5) {
          if (iVar4 == 6) {
            iVar7 = FUN_006042d7(*(undefined4 *)((int)param_2 + 0x18),param_1 + 0x28,1);
            if (iVar7 < 0) {
              return iVar7;
            }
            *(undefined4 *)(param_1 + 0x54) = 1;
          }
          goto LAB_0060e07a;
        }
        uVar12 = *(undefined4 *)((int)param_2 + 0x1c);
        uVar13 = *(undefined8 *)((int)param_2 + 0x18);
      }
      iVar7 = FUN_0060dbec(param_2,uVar12,uVar13);
    }
  }
  if (iVar7 < 0) {
    return iVar7;
  }
LAB_0060e07a:
  if ((*(int *)(param_1 + 0x54) != 0) && (param_3 != (undefined4 *)0x0)) {
    param_2 = (int *)0x0;
    for (uVar8 = uVar6; iVar7 = *(int *)(param_1 + 8), uVar8 < *(uint *)(iVar7 + 0xc);
        uVar8 = uVar8 + 1) {
      puVar1 = *(uint **)(*(int *)(iVar7 + 0x18) + uVar8 * 4);
      if ((*puVar1 & 0xfff00000) == 0x11000000) {
        param_2 = (int *)puVar1[0xf];
      }
      FUN_005ffaf1();
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar8 * 4) = 0;
    }
    *(uint *)(iVar7 + 0xc) = uVar6;
    puVar9 = param_3;
    puVar11 = *(undefined4 **)(param_1 + 0x18);
    for (uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1
        ) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    iVar7 = FUN_006042d7(param_2,param_1 + 0x28,1);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  return 0;
}

