// FUN_00488d10 at 00488d10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00488d10(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int unaff_ESI;
  undefined4 local_50;
  float local_4c;
  float local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_1c;
  
  local_48 = 1.0;
  iVar7 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x90);
  if (iVar7 != 0) {
    local_48 = *(float *)(iVar7 + 0x48);
  }
  if (_DAT_007243d0 <= local_48) {
    local_48 = 1.0;
  }
  else {
    local_48 = local_48 / _DAT_007243d0;
  }
  iVar7 = *(int *)(unaff_ESI + 0x4e4);
  if (*(char *)(iVar7 + 0xd) < '\0') {
    local_4c = 0.0;
    iVar7 = **(int **)(unaff_ESI + 0x4c4);
  }
  else {
    iVar2 = *(int *)(unaff_ESI + 0x168);
    local_40 = *(undefined4 *)(iVar2 + 0x148);
    local_3c = *(undefined4 *)(iVar2 + 0x14c);
    local_38 = *(undefined4 *)(iVar2 + 0x150);
    local_34 = *(undefined4 *)(iVar2 + 0x154);
    FUN_0041d730();
    local_4c = (1.0 - local_1c) * 4.0;
    if (0.0 <= local_4c) {
      if (1.0 < local_4c) {
        local_4c = 1.0;
      }
    }
    else {
      local_4c = 0.0;
    }
    local_50 = *(float *)(iVar7 + 0x2c);
    iVar7 = *(int *)(unaff_ESI + 0x434);
    if (*(int *)(iVar7 + 0xc) != 0) {
      piVar1 = (int *)(*(int *)(iVar7 + 0xc) + 4);
      *piVar1 = *piVar1 + 1;
      puVar3 = *(undefined4 **)(iVar7 + 0xc);
      if (*(int *)(puVar3[0x16] + 0x170) == 0) {
        local_44 = (uint)local_50 >> 0x10 & 0xff;
        uVar5 = FUN_005c9ea0();
        fVar4 = local_50;
        local_50._0_3_ = CONCAT12(uVar5,(ushort)local_50);
        local_44 = (uint)fVar4 >> 8 & 0xff;
        uVar5 = FUN_005c9ea0();
        local_44 = (uint)local_50 & 0xff;
        local_50._0_2_ = CONCAT11(uVar5,(undefined1)local_50);
        uVar5 = FUN_005c9ea0();
        local_50 = (float)CONCAT31(local_50._1_3_,uVar5);
      }
      local_50 = (float)CONCAT13(0x80,(undefined3)local_50);
      puVar3[1] = puVar3[1] + -1;
      uVar6 = puVar3[1];
      if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
        if ((int)uVar6 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
    }
    local_44 = (uint)local_50 >> 0x10 & 0xff;
    uVar5 = FUN_005c9ea0();
    local_44 = (uint)local_50 >> 8 & 0xff;
    local_50._0_3_ = CONCAT12(uVar5,(ushort)local_50);
    uVar5 = FUN_005c9ea0();
    local_50._0_2_ = CONCAT11(uVar5,(undefined1)local_50);
    local_44 = (ushort)local_50 & 0xff;
    uVar5 = FUN_005c9ea0();
    local_50 = (float)CONCAT31(local_50._1_3_,uVar5);
    if (*(int *)(*(int *)(*(int *)(unaff_ESI + 0x430) + 0x8c) + 0x6c) != 1) {
      iVar7 = **(int **)(unaff_ESI + 0x4c4);
      pfVar8 = (float *)&local_50;
      goto LAB_00488f63;
    }
    local_4c = 0.0;
    uVar6 = _rand();
    iVar7 = **(int **)(unaff_ESI + 0x4c4);
    if (uVar6 % DAT_007243cc != 0) {
      pfVar8 = (float *)&local_50;
      goto LAB_00488f63;
    }
  }
  pfVar8 = &local_4c;
LAB_00488f63:
  (**(code **)(iVar7 + 0xc))(pfVar8);
  fVar4 = local_4c;
  (**(code **)(**(int **)(unaff_ESI + 0x4c4) + 4))(local_4c);
  if (*(int *)(unaff_ESI + 0x4c8) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x4c8) + 4))(0x3f800000);
  }
  if (*(int *)(unaff_ESI + 0x4cc) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x4cc) + 4))(fVar4);
  }
  if (*(int *)(unaff_ESI + 0x4d0) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x4d0) + 4))(0x3f800000);
  }
  return;
}

