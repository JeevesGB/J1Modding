// FUN_005c2ed0 at 005c2ed0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __thiscall FUN_005c2ed0(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_ESI;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int **ppiVar10;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined4 *puStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  int *piStack_80;
  undefined4 *puStack_7c;
  int *piStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_60;
  int aiStack_5c [3];
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_4;
  
  puStack_74 = param_2;
  local_4 = DAT_0070374c;
  piStack_78 = (int *)0x5c2ef0;
  FUN_005c3d50();
  local_40 = 0;
  local_3c = 0;
  local_38 = (int *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  *param_2 = &PTR_LAB_006fe168;
  local_28 = 0;
  local_48 = 0x24;
  local_44 = 0x400a0;
  puStack_74 = (undefined4 *)0x5c2f31;
  iVar1 = FUN_005c2c60();
  if (iVar1 == 0) {
    DAT_0071d710 = DAT_0071d710 & 0xfffffffd | 4;
  }
  puStack_74 = (undefined4 *)0x5c2f51;
  iVar1 = (**(code **)(*param_3 + 0xb4))();
  if (iVar1 == 3) {
    local_44 = local_44 | 0x10;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
  }
  else {
    local_44 = local_44 | 0x40;
  }
  local_40 = *param_1;
  puVar8 = (undefined4 *)param_1[0x23];
  puStack_74 = (undefined4 *)0x0;
  piStack_78 = aiStack_5c;
  puStack_7c = &local_48;
  local_38 = param_1 + 2;
  piStack_80 = DAT_0075e838;
  puStack_84 = (undefined *)0x5c2fb3;
  iVar1 = (**(code **)(*DAT_0075e838 + 0xc))();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    puStack_84 = &UNK_005c2fbc;
    __break();
  }
  puVar4 = (undefined4 *)*unaff_ESI;
  puStack_84 = (undefined *)0x5c2fd9;
  puStack_84 = (undefined *)(**(code **)(*(int *)param_2[5] + 0x28))();
  puStack_88 = &DAT_006e8494;
  piStack_90 = (int *)0x5c2fe6;
  puStack_8c = unaff_ESI;
  iVar1 = (*(code *)*puVar4)();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    piStack_90 = (int *)&UNK_005c2fef;
    __break();
  }
  piStack_90 = piStack_78;
  uStack_94 = 0x5c2ffc;
  (**(code **)(*piStack_78 + 8))();
  piStack_80 = (int *)0x0;
  puStack_74 = (undefined4 *)0x0;
  uStack_94 = 0x5c300e;
  piVar2 = (int *)(**(code **)(*(int *)param_2[5] + 0x34))();
  uStack_94 = 0;
  puStack_98 = &stack0xffffff94;
  puVar4 = (undefined4 *)&stack0xffffff90;
  ppiVar10 = &piStack_80;
  iVar1 = (**(code **)(*piVar2 + 0x2c))(piVar2,0,uStack_60,ppiVar10,puVar4,&puStack_74);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (puVar4 == (undefined4 *)0x0) {
    param_2[1] = param_2[1] | 0x40000000;
  }
  else {
    puVar9 = puVar4;
    for (uVar7 = (uint)piStack_80 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = (uint)piStack_80 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    piVar3 = (int *)(**(code **)(*(int *)param_2[5] + 0x34))();
    iVar1 = (**(code **)(*piVar3 + 0x4c))(piVar3,puVar4,piStack_90,uStack_94,puStack_8c);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
  }
  iVar1 = (**(code **)(*local_38 + 0xb4))();
  if ((iVar1 == 3) && ((DAT_0071d710 & 0x20) == 0)) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)param_2[5] + 0x34))();
    puVar8 = (undefined4 *)*puVar4;
    uVar5 = (**(code **)(*(int *)param_2[5] + 0x30))();
    iVar1 = (*(code *)*puVar8)(puVar4,&DAT_006cb938,uVar5);
    if (-1 < iVar1) {
      aiStack_5c[1] = 0x695404e7;
      aiStack_5c[0] = 0x38a71da8;
      aiStack_5c[2] = 0;
      uStack_4c = 0;
      piStack_50 = (int *)0x0;
      local_48 = 0;
      piVar3 = (int *)(**(code **)(*(int *)param_2[5] + 0x3c))();
      (**(code **)(*piVar3 + 0x10))(piVar3,&DAT_006cb7e8,0x1b,0,0,&stack0xffffff9c,0x20);
    }
  }
  local_3c = 1;
  if (1 < (uint)param_2[4]) {
    iVar1 = 0x2c;
    do {
      piVar3 = DAT_0075e838;
      iVar6 = *DAT_0075e838;
      uVar5 = (**(code **)(*(int *)param_2[5] + 0x34))(&puStack_98);
      iVar6 = (**(code **)(iVar6 + 0x14))(piVar3,uVar5);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      piVar3 = *ppiVar10;
      uVar5 = (**(code **)(*(int *)(iVar1 + param_2[5]) + 0x28))();
      iVar6 = (*(code *)*piVar3)(ppiVar10,&DAT_006e8494,uVar5);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      iVar6 = (**(code **)(*piStack_50 + 0xb4))();
      if ((iVar6 == 3) && ((DAT_0071d710 & 0x20) == 0)) {
        puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar1 + param_2[5]) + 0x34))();
        puVar8 = (undefined4 *)*puVar4;
        uVar5 = (**(code **)(*(int *)(iVar1 + param_2[5]) + 0x30))();
        iVar6 = (*(code *)*puVar8)(puVar4,&DAT_006cb938,uVar5);
        if (-1 < iVar6) {
          piStack_78 = (int *)0x436bf1ac;
          puStack_74 = (undefined4 *)0x38a71da8;
          puStack_7c = (undefined4 *)0xc4d79f1e;
          piVar3 = (int *)(**(code **)(*(int *)(iVar1 + param_2[5]) + 0x3c))();
          (**(code **)(*piVar3 + 0x10))(piVar3,&DAT_006cb7e8,0x1b,0,0,&puStack_7c,0x20);
        }
      }
      (**(code **)(*piVar2 + 8))(piVar2);
      local_3c = local_3c + 1;
      iVar1 = iVar1 + 0x2c;
    } while (local_3c < (uint)param_2[4]);
  }
  return param_2;
}

