// FUN_004bf7f0 at 004bf7f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bf7f0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  uint *puVar7;
  float *pfVar8;
  float local_48;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_14 [16];
  int *piStack_4;
  
  puVar1 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  FUN_00516210();
  uVar6 = *puVar1;
  local_48 = 0.0;
  if (0 < (int)uVar6) {
    pfVar8 = (float *)(puVar1 + 0x18);
    do {
      DAT_0079d814 = DAT_0079d814 + 1;
      if (7 < DAT_0079d814) {
        DAT_0079d814 = 0;
      }
      if (1.9 <= *pfVar8) {
        iVar2 = *(int *)((int)pfVar8[-10] + 0x168);
        local_34 = *(float *)(iVar2 + 0x138);
        local_30 = *(float *)(iVar2 + 0x13c);
        local_2c = *(float *)(iVar2 + 0x140);
        local_28 = *(float *)(iVar2 + 0x144);
        uVar3 = 0;
        if (uVar6 != 0) {
          puVar7 = puVar1 + 4;
          do {
            if ((puVar7[1] == 0) && (*puVar7 == 0)) {
              fVar4 = (float)puVar1[uVar3 * 0x19 + 0xe];
              goto LAB_004bf8a7;
            }
            uVar3 = uVar3 + 1;
            puVar7 = puVar7 + 0x19;
          } while (uVar3 < uVar6);
        }
        fVar4 = 0.0;
LAB_004bf8a7:
        if (fVar4 != pfVar8[-10]) {
          FUN_005c9ea0();
          local_34 = local_34 * 100.0;
          local_2c = local_2c * 100.0;
          local_30 = _DAT_007245dc + local_30 * 100.0;
          pfVar5 = (float *)(**(code **)(*(int *)**(undefined4 **)
                                                   (*(int *)**(undefined4 **)
                                                              (*(int *)(SUB_0075dc74 + 0x34) + 0xc)
                                                   + 0xc) + 0x5c))
                                      (local_14,&local_34,
                                       *(undefined4 *)
                                        (*(int *)**(undefined4 **)
                                                   (*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x14));
          local_30 = *pfVar5;
          local_2c = pfVar5[1];
          local_28 = pfVar5[2];
          fVar4 = local_28 / _DAT_007245e0;
          if ((local_28 < _DAT_007245e0) && (0.0 < local_28)) {
            FUN_0042e4f0(1.0 - fVar4);
          }
          local_48 = local_30;
          (**(code **)(*piStack_4 + 8))
                    (-(uint)((DAT_00768a2c - DAT_00768a28 & 0xfffffffe) != 0) & DAT_00768a28);
          FUN_00518050(DAT_00768a28,fVar4,0);
        }
      }
      uVar6 = *puVar1;
      local_48 = (float)((int)local_48 + 1);
      pfVar8 = pfVar8 + 0x19;
    } while ((int)local_48 < (int)uVar6);
  }
  FUN_005166b0(param_1);
  return;
}

