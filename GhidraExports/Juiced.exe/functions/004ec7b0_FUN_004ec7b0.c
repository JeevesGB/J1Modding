// FUN_004ec7b0 at 004ec7b0

uint FUN_004ec7b0(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_20;
  undefined4 uStack_1c;
  undefined *local_14;
  int iStack_10;
  
  FUN_0059ad40("\n*** Called FinishedRace with paramaters %d and %d\n\n",param_1,param_2);
  iVar12 = 0;
  if (DAT_0075e020 != (int *)0x0) {
    (**(code **)(*DAT_0075e020 + 0x1c))(param_1);
  }
  uVar5 = (DAT_007691b4 - DAT_007691b0) / 0x208;
  uVar10 = 0;
  local_20 = 0;
  iVar9 = DAT_007691b4;
  piVar8 = DAT_0075e020;
  iVar11 = DAT_007691b0;
  if (uVar5 != 0) {
    do {
      if (local_20 != 0) break;
      if (uVar10 < uVar5) {
        (**(code **)(*piVar8 + 0x10))(*(undefined4 *)(iVar12 + 0xc + iVar11));
        iVar4 = *(int *)(iVar12 + 0xc + DAT_007691b0);
        iVar9 = DAT_007691b4;
        piVar8 = DAT_0075e020;
        iVar11 = DAT_007691b0;
      }
      else {
        iVar4 = -1;
      }
      if (param_1 == iVar4) {
        if (uVar10 < (uint)((iVar9 - iVar11) / 0x208)) {
          local_20 = iVar12 + 0xbc + iVar11;
        }
        else {
          local_20 = 0;
        }
      }
      uVar5 = (iVar9 - iVar11) / 0x208;
      uVar10 = uVar10 + 1;
      iVar12 = iVar12 + 0x208;
    } while (uVar10 < uVar5);
  }
  (**(code **)(*DAT_0075e26c + 8))(param_1,1);
  uVar5 = (**(code **)(*DAT_0075e26c + 0x14))(1,uStack_1c);
  uVar10 = (**(code **)(*DAT_0075e26c + 0x1c))(0x24,0);
  uVar10 = uVar5 & 1 & uVar10;
  iVar12 = FUN_004edd90();
  if (iVar12 != 0) {
    *(undefined4 *)(iVar12 + 0x24) = 0;
  }
  puVar6 = (undefined4 *)FUN_004edd90();
  if (puVar6 != (undefined4 *)0x0) {
    if ((iStack_10 == 1) && (*(int *)(param_1 + 0x10) != 0)) {
      puVar6[2] = puVar6[2] + 1;
      uVar14 = puVar6[2];
      uVar13 = 0xc;
    }
    else {
      puVar6[3] = puVar6[3] + 1;
      uVar14 = puVar6[3];
      uVar13 = 0xd;
    }
    uVar7 = (**(code **)(*DAT_0075e26c + 0x1c))(uVar13,uVar14);
    uVar5 = DAT_0075e00c;
    puVar1 = (undefined *)*puVar6;
    uVar10 = uVar10 & uVar7;
    uVar7 = 0;
    local_14 = puVar1;
    iVar12 = DAT_007691b0;
    if (DAT_0075e00c != 0) {
      do {
        uVar2 = (&DAT_00727d20)[uVar7];
        uVar3 = (DAT_007691b4 - iVar12) / 0x208;
        if (((((uVar2 < uVar3) && (*(int *)(iVar12 + uVar2 * 0x208) != -1)) && (uVar2 < uVar3)) &&
            ((iVar9 = iVar12 + uVar2 * 0x208, *(int *)(iVar12 + 0xc + uVar2 * 0x208) != -1 &&
             (*(int *)(iVar12 + 0xbc + uVar2 * 0x208) == 0)))) &&
           ((piVar8 = (int *)FUN_004edd90(), iVar12 = DAT_007691b0, iVar9 != -0xbc &&
            ((piVar8 != (int *)0x0 && (iVar11 = *piVar8, iVar11 != 0)))))) {
          if (*(int *)(param_1 + 0x20) == 0) {
LAB_004eca58:
            if ((*(int *)(iVar9 + 0xdc) != 0) && (*(int *)(iVar9 + 0xcc) == 0)) {
              thunk_FUN_01065010();
            }
          }
          else {
            if ((*(int *)(iVar9 + 0xdc) != 0) && (*(int *)(iVar9 + 0xcc) == 0)) goto LAB_004ecabe;
            if (*(int *)(param_1 + 0x20) == 0) goto LAB_004eca58;
            thunk_FUN_01065010();
          }
          local_14 = (undefined *)thunk_FUN_0106b170(iVar11);
          if (&DAT_0098967f < local_14) {
            local_14 = (undefined *)0x2710;
          }
          iVar12 = thunk_FUN_0106b170(puVar1);
          *piVar8 = iVar12;
          iVar12 = DAT_007691b0;
        }
LAB_004ecabe:
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
    }
    FUN_0059ad40("Got new player rating of %d from %d\n",local_14,puVar1);
    if (local_14 != puVar1) {
      uVar5 = (**(code **)(*DAT_0075e26c + 0x1c))(2,local_14);
      uVar10 = uVar10 & uVar5;
      *puVar6 = local_14;
    }
  }
  (**(code **)(*DAT_0075e26c + 0xc))();
  return uVar10;
}

