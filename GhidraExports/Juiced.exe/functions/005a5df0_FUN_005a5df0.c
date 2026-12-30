// FUN_005a5df0 at 005a5df0

/* WARNING: Removing unreachable block (ram,0x005a6227) */
/* WARNING: Removing unreachable block (ram,0x005a61e3) */
/* WARNING: Removing unreachable block (ram,0x005a6205) */
/* WARNING: Removing unreachable block (ram,0x005a6249) */

undefined4 * __thiscall
FUN_005a5df0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  char *pcVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 *puStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  iVar1 = DAT_0075e02c;
  iVar5 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x5a5e18;
    __break();
  }
  bVar10 = DAT_0075e02c == DAT_007181d4;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = iVar1;
  if (bVar10) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x5a5e2c;
    __break();
  }
  iVar4 = iVar1 + 2;
  param_2[3] = 0;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x5a5e3d;
    __break();
  }
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = iVar3;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x5a5e4f;
    __break();
  }
  iVar3 = iVar1 + 3;
  param_2[7] = 0;
  if (iVar4 == iVar5) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x5a5e60;
    __break();
  }
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = iVar4;
  if (iVar4 == iVar5) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x5a5e72;
    __break();
  }
  DAT_0075e02c = iVar1 + 4;
  param_2[0xb] = 0;
  if (iVar3 == iVar5) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x5a5e88;
    __break();
  }
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = iVar3;
  if (iVar3 != iVar5) {
    param_2[0x18] = 0;
    param_2[0x20] = 0;
    param_2[0x28] = 0;
    param_2[0x2b] = 0;
    param_2[0x44] = 0;
    param_2[0x45] = 0;
    param_2[0x46] = 0;
    param_2[0x47] = 0;
    param_2[0x48] = 0;
    param_2[0x49] = 0;
    param_2[0x4a] = 0;
    param_2[0x4d] = 0;
    param_2[0x4e] = 0;
    param_2[0x4f] = 0;
    param_2[0x50] = 0;
    param_2[0x51] = 0;
    param_2[0x52] = 0;
    param_2[0x19] = param_1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    puStack_30 = (undefined *)param_2[0x19];
    uVar6 = *(undefined4 *)((int)puStack_30 + 0x208);
    uStack_24 = 0;
    puStack_28 = param_2 + 0x1a;
    if (param_7 == 0) {
      puStack_2c = (undefined4 *)0x1;
      piStack_34 = (int *)0x5a5f5e;
      iVar5 = FUN_00518470();
      if (iVar5 == 0) {
        return param_2;
      }
      param_2[0x1b] = 0;
    }
    else {
      puStack_2c = (undefined4 *)0x5;
      piStack_34 = (int *)0x5a5f29;
      iVar5 = FUN_00518470();
      if (iVar5 == 0) {
        return param_2;
      }
      puStack_30 = (undefined *)param_2[0x19];
      uStack_24 = 0;
      puStack_28 = param_2 + 0x1b;
      puStack_2c = (undefined4 *)0x9;
      piStack_34 = (int *)0x5a5f46;
      iVar5 = FUN_00518470();
      if (iVar5 == 0) {
        return param_2;
      }
    }
    param_2[0x27] = param_5;
    *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 1;
    uStack_24 = 1;
    puStack_28 = (undefined4 *)0x5a5f82;
    (**(code **)(*in_EAX + 0x20))();
    puStack_28 = (undefined4 *)param_8;
    puVar9 = param_2 + 0x1e;
    puStack_30 = &DAT_006edc54;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    uStack_38 = 0x5a5fa2;
    piStack_34 = in_EAX;
    puStack_2c = puVar9;
    FUN_004f96d0();
    uStack_38 = 0;
    iStack_3c = 0x5a5faa;
    (**(code **)(*in_EAX + 0x20))();
    uStack_48 = *puVar9;
    iStack_3c = 0;
    puStack_40 = param_2 + 0x24;
    pcStack_44 = "textures";
    param_2[0x1c] = uVar6;
    param_2[0x1d] = in_EAX;
    uStack_4c = 0x5a5fc9;
    FUN_004f96d0();
    uStack_58 = *puVar9;
    uStack_4c = 0;
    puStack_50 = param_2 + 0x21;
    pcStack_54 = "windows";
    uStack_5c = 0x5a5fde;
    FUN_004f96d0();
    uStack_5c = 0;
    puStack_60 = param_2 + 0x1f;
    FUN_004f96d0(*puVar9);
    FUN_004f96d0(*puVar9,"atmospheres",param_2 + 0x22,0);
    param_2[0x23] = uStack_4c;
    param_2[0x2c] = 0;
    param_2[0x2e] = 0;
    if (piStack_34 == (int *)0x0) {
      param_2[0x2a] = 0;
    }
    else {
      uVar6 = thunk_FUN_0041d08b(puStack_50);
      pcVar2 = pcStack_44;
      param_2[0x2a] = uVar6;
      if (pcStack_44 != (char *)0x0) {
        FUN_004f96d0(puStack_50,"audio",&pcStack_54,0);
        FUN_004f96d0("fonts",&DAT_006edc54,&puStack_60,0);
        piVar7 = (int *)FUN_005b9700(puStack_50,pcVar2);
        param_2[0x2b] = piVar7;
        param_2[0x2d] = 0x3f000000;
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar7 + 0xec))();
          puStack_40 = (undefined4 *)FUN_0059af90();
          iVar5 = (**(code **)(*piVar7 + 0x34))();
          bVar10 = DAT_0075e73c != 0;
          if (bVar10) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          uStack_5c = (uint)bVar10;
          iVar5 = (**(code **)(*(int *)*puStack_40 + 4))(iVar5 * 4,8);
          if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          LeaveCriticalSection(DAT_0079d2b8);
          param_2[0x2c] = iVar5;
          piVar7 = (int *)(**(code **)(*(int *)param_2[0x2b] + 0xec))();
          uVar8 = (**(code **)(*piVar7 + 0x34))();
          puVar9 = (undefined4 *)param_2[0x2c];
          for (uVar8 = uVar8 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined1 *)puVar9 = 0;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        FUN_00401580();
        FUN_00401580();
      }
    }
    if (iStack_3c != 0) {
      FUN_004f96d0();
      iVar5 = FUN_005c9e10(param_2 + 0x28);
      if (iVar5 == 0) {
        return param_2;
      }
      FUN_0055a1e0();
    }
    iVar5 = FUN_00518950(param_2[0x19],param_2[0x1f],param_2 + 0x29);
    if (iVar5 != 0) {
      param_2[0x40] = 0;
      param_2[0x2f] = 0;
      *(undefined1 *)(param_2 + 0x30) = 0;
      param_2[0x16] = param_2[0x15];
      param_2[1] = *param_2;
      param_2[5] = param_2[4];
      param_2[9] = param_2[8];
      param_2[0xc] = 0;
      param_2[0x11] = 0;
      param_2[0xd] = 0;
      param_2[0xf] = 0;
      param_2[0xe] = 0;
      param_2[0x10] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x42] = 1;
      param_2[0x43] = 0;
      param_2[0x44] = 0;
      if (puStack_30 != (undefined *)0x0) {
        FUN_005a8290();
        FUN_005a8290();
        FUN_005a8290();
      }
    }
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  uStack_24 = 0x5a5e9a;
  __break();
}

