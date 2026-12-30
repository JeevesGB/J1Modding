// FUN_0048fb00 at 0048fb00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048fb00(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  uint uVar8;
  int local_38;
  uint local_34 [4];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_c;
  undefined4 uStack_8;
  
  iVar2 = param_1;
  FUN_004901d0();
  if (*(int *)(param_1 + 0xf0) == 0) {
    FUN_00503590(DAT_0075e0a8,param_1 + 0xe8);
    FUN_00505fd0(4);
  }
  iVar4 = FUN_00554610(0,"exhaust_flame",local_34);
  if (iVar4 != 0) {
    iVar4 = -0x54 - param_1;
    local_38 = 0;
    puVar6 = (undefined4 *)(param_1 + 0x68);
    do {
      if (*(int *)((int)puVar6 + *(int *)(iVar2 + 8) + iVar4) != 0) {
        piVar1 = puVar6 + -2;
        FUN_00503590(DAT_0075e0a8,piVar1);
        (**(code **)(*(int *)*piVar1 + 8))
                  (*(undefined4 *)((int)puVar6 + *(int *)(iVar2 + 8) + iVar4));
        param_1 = *(uint *)(*(int *)(*(int *)(iVar2 + 8) + 0x4e4) + 0x2c);
        local_34[1] = 0;
        local_34[0] = param_1 >> 0x10 & 0xff;
        uVar7 = (undefined2)param_1;
        uVar8 = param_1;
        if ((float)local_34[0] < _DAT_00724500) {
          uVar3 = FUN_005c9ea0();
          uVar8 = (uint)CONCAT12(uVar3,uVar7);
        }
        local_34[0] = uVar8 >> 8 & 0xff;
        if ((float)local_34[0] < _DAT_00724500) {
          uVar3 = FUN_005c9ea0();
          uVar8 = CONCAT22((short)(uVar8 >> 0x10),CONCAT11(uVar3,(char)uVar8));
        }
        local_34[0] = uVar8 & 0xff;
        if ((float)local_34[0] < _DAT_00724500) {
          uVar3 = FUN_005c9ea0();
          uVar8 = CONCAT31((int3)(uVar8 >> 8),uVar3);
        }
        local_34[0] = param_1 >> 0x10 & 0xff;
        if ((float)local_34[0] < _DAT_00724500) {
          uVar3 = FUN_005c9ea0();
          param_1 = (uint)CONCAT12(uVar3,uVar7);
        }
        local_34[0] = param_1 >> 8 & 0xff;
        if ((float)local_34[0] < _DAT_00724500) {
          uVar3 = FUN_005c9ea0();
          param_1._0_2_ = CONCAT11(uVar3,(undefined1)param_1);
        }
        local_34[0] = param_1 & 0xff;
        if ((float)local_34[0] < _DAT_00724500) {
          uVar3 = FUN_005c9ea0();
          param_1 = CONCAT31(param_1._1_3_,uVar3);
        }
        local_34[2] = 0x433f4000;
        local_34[3] = 0;
        local_34[0] = uVar8 >> 8 & 0xff;
        fStack_c = (float)(uVar8 & 0xff);
        uStack_8 = 0x433f0000;
        fStack_24 = (float)(param_1 >> 0x10 & 0xff);
        fStack_20 = (float)(param_1 >> 8 & 0xff);
        fStack_1c = (float)(param_1 & 0xff);
        iVar5 = *piVar1;
        *(float *)(iVar5 + 0x84) = fStack_c;
        uStack_18 = 0;
        *(undefined4 *)(iVar5 + 0x88) = 0x433f0000;
        *(float *)(iVar5 + 0x7c) = (float)(uVar8 >> 0x10 & 0xff);
        *(float *)(iVar5 + 0x80) = (float)local_34[0];
        *(float *)(iVar5 + 0x8c) = fStack_24;
        *(float *)(iVar5 + 0x90) = fStack_20;
        *(float *)(iVar5 + 0x94) = fStack_1c;
        *(undefined4 *)(iVar5 + 0x98) = 0;
        iVar5 = FUN_00556390(puVar6);
        if (iVar5 == 0) break;
        FUN_00554b40(*puVar6,local_34[0]);
        FUN_00534310();
      }
      local_38 = local_38 + 1;
      puVar6 = puVar6 + 1;
      if (1 < local_38) {
        thunk_FUN_00419ca3();
        puVar6 = (undefined4 *)(iVar2 + 0xe4);
        FUN_00503590(DAT_0075e0a8,puVar6);
        (**(code **)(*(int *)*puVar6 + 8))(*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc));
        (**(code **)(*(int *)*puVar6 + 0xc))(0x3f800000,0x3f800000);
        puVar6 = (undefined4 *)FUN_00407b20();
        *(undefined4 *)(iVar2 + 0x30) = *puVar6;
        *(undefined4 *)(iVar2 + 0x34) = puVar6[1];
        *(undefined4 *)(iVar2 + 0x38) = puVar6[2];
        FUN_00409285();
        return;
      }
    } while( true );
  }
  *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) | 0x40;
  return;
}

