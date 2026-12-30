// FUN_004f14b0 at 004f14b0

undefined4 FUN_004f14b0(float param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int in_EAX;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  float10 fVar8;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_18;
  
  uVar7 = 0;
  if (*(int *)(in_EAX + 0x2f8) - *(int *)(in_EAX + 0x2f4) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4) + 0x68) != 0) {
        piVar1 = *(int **)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
        local_34 = (float)piVar1[0x19];
        fVar8 = (float10)(**(code **)(*piVar1 + 8))();
        if ((fVar8 < (float10)local_34) &&
           (0.0 <= *(float *)(*(int *)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4) + 0xc))) {
          FUN_004f8bc0();
          puVar6 = *(undefined4 **)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
          fStack_68 = 0.0;
          fStack_6c = 0.0;
          fStack_70 = 0.0;
          fStack_78 = 0.0;
          fStack_7c = 0.0;
          fStack_80 = 0.0;
          if (*(int *)(puVar6[0x1b] + 0x38) == 0) {
            (**(code **)*puVar6)();
            (**(code **)(**(int **)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4) + 4))();
            FUN_00407c90(param_1);
            uVar4 = FUN_0040a134();
            return uVar4;
          }
          fStack_84 = (float)puVar6[0x18];
          uStack_58 = puVar6[3];
          if ((0.0 < fStack_84) && (fStack_84 < 1.0)) {
            piVar1 = *(int **)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
            fStack_60 = (float)piVar1[0x19];
            fVar8 = (float10)(**(code **)(*piVar1 + 8))();
            fStack_84 = (float)-((float10)fStack_60 - fVar8);
            if (-((float10)fStack_60 - fVar8) < (float10)-0.3) {
              fStack_84 = -0.3;
            }
            uStack_58 = 0x3f800000;
          }
          iVar2 = *(int *)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
          FUN_004f0cd0(fStack_84,*(undefined4 *)(iVar2 + 0x68),iVar2 + 0x30,&fStack_70,&fStack_80,
                       uStack_58);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(in_EAX + 0x2f8) - *(int *)(in_EAX + 0x2f4) >> 2));
  }
  uVar7 = 0;
  if (*(int *)(in_EAX + 0x2f8) - *(int *)(in_EAX + 0x2f4) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4) + 0x68) == 0) {
        piVar1 = *(int **)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
        fStack_60 = (float)piVar1[0x19];
        fVar8 = (float10)(**(code **)(*piVar1 + 8))();
        if ((fVar8 < (float10)fStack_60) &&
           (0.0 <= *(float *)(*(int *)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4) + 0xc))) {
          FUN_004f8bc0();
          puVar6 = *(undefined4 **)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
          uStack_3c = 0;
          uStack_40 = 0;
          uStack_44 = 0;
          fStack_4c = 0.0;
          fStack_50 = 0.0;
          fStack_54 = 0.0;
          if (*(int *)(puVar6[0x1b] + 0x38) == 0) {
            (**(code **)*puVar6)();
            (**(code **)(**(int **)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4) + 4))();
            piVar1 = (int *)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
            iVar2 = *piVar1;
            fStack_70 = *(float *)(iVar2 + 0x84);
            uStack_24 = *(undefined4 *)(iVar2 + 0x90);
            fStack_6c = *(float *)(iVar2 + 0x88);
            fStack_30 = fStack_70 * param_1;
            fStack_2c = fStack_6c * param_1;
            fStack_68 = *(float *)(iVar2 + 0x8c) * param_1;
            fStack_28 = fStack_68;
            puVar5 = (undefined4 *)FUN_00407f40();
            uStack_44 = *puVar5;
            uStack_40 = puVar5[1];
            uStack_3c = puVar5[2];
            puVar6 = (undefined4 *)*piVar1;
            uStack_38 = puVar5[3];
            fVar3 = -*(float *)(in_EAX + 0x188) * (float)puVar6[4] +
                    -*(float *)(in_EAX + 0x18c) * (float)puVar6[5] +
                    -*(float *)(in_EAX + 400) * (float)puVar6[6];
            if (-1.0 <= fVar3) {
              if (1.0 < fVar3) {
                fVar3 = 1.0;
              }
            }
            else {
              fVar3 = -1.0;
            }
            fStack_80 = (float)puVar6[4];
            uStack_48 = puVar6[7];
            fStack_7c = (float)puVar6[5] * fVar3;
            fStack_78 = (float)puVar6[6] * fVar3;
            fStack_54 = fStack_80 * fVar3 * param_1;
            fStack_50 = fStack_7c * param_1;
            fStack_4c = fStack_78 * param_1;
            fStack_18 = fStack_4c;
          }
          iVar2 = *(int *)(*(int *)(in_EAX + 0x2f4) + uVar7 * 4);
          FUN_004f0cd0(puVar6[0x18],*(undefined4 *)(iVar2 + 0x68),iVar2 + 0x30,&uStack_44,&fStack_54
                       ,puVar6[3]);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(in_EAX + 0x2f8) - *(int *)(in_EAX + 0x2f4) >> 2));
  }
  return 1;
}

