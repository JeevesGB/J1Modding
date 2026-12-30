// FUN_004f15ae at 004f15ae

undefined4 FUN_004f15ae(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBX;
  uint unaff_EBP;
  uint uVar7;
  int unaff_EDI;
  float10 fVar8;
  float fStack00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  undefined4 in_stack_00000070;
  float in_stack_0000007c;
  float in_stack_00000098;
  float fVar9;
  
  pfVar4 = (float *)FUN_00407f40();
  puVar6 = (undefined4 *)*unaff_EBX;
  in_stack_00000024 = *pfVar4;
  in_stack_00000028 = pfVar4[1];
  in_stack_0000002c = pfVar4[2];
  in_stack_00000030 = pfVar4[3];
  in_stack_00000038 =
       -*(float *)(unaff_EDI + 0x188) * (float)puVar6[4] +
       -*(float *)(unaff_EDI + 0x18c) * (float)puVar6[5] +
       -*(float *)(unaff_EDI + 400) * (float)puVar6[6];
  if (-1.0 <= in_stack_00000038) {
    if (1.0 < in_stack_00000038) {
      in_stack_00000038 = 1.0;
    }
  }
  else {
    in_stack_00000038 = -1.0;
  }
  fVar9 = in_stack_00000098;
  FUN_00407c90(in_stack_00000038);
  pfVar4 = (float *)FUN_00407c90(fVar9);
  in_stack_00000014 = *pfVar4;
  in_stack_00000018 = pfVar4[1];
  in_stack_0000001c = pfVar4[2];
  in_stack_00000020 = pfVar4[3];
  do {
    fStack00000010 = (float)puVar6[0x18];
    in_stack_0000003c = puVar6[3];
    if ((0.0 < fStack00000010) && (fStack00000010 < 1.0)) {
      piVar1 = *(int **)(*(int *)(unaff_EDI + 0x2f4) + unaff_EBP * 4);
      in_stack_00000034 = (float)piVar1[0x19];
      fVar8 = (float10)(**(code **)(*piVar1 + 8))();
      fStack00000010 = (float)-((float10)in_stack_00000034 - fVar8);
      if (-((float10)in_stack_00000034 - fVar8) < (float10)-0.3) {
        fStack00000010 = -0.3;
      }
      in_stack_0000003c = 0x3f800000;
    }
    iVar2 = *(int *)(*(int *)(unaff_EDI + 0x2f4) + unaff_EBP * 4);
    FUN_004f0cd0(fStack00000010,*(undefined4 *)(iVar2 + 0x68),iVar2 + 0x30,&stack0x00000024,
                 &stack0x00000014,in_stack_0000003c);
    do {
      do {
        unaff_EBP = unaff_EBP + 1;
        if ((uint)(*(int *)(unaff_EDI + 0x2f8) - *(int *)(unaff_EDI + 0x2f4) >> 2) <= unaff_EBP) {
          uVar7 = 0;
          if (*(int *)(unaff_EDI + 0x2f8) - *(int *)(unaff_EDI + 0x2f4) >> 2 != 0) {
            do {
              if (*(int *)(*(int *)(*(int *)(unaff_EDI + 0x2f4) + uVar7 * 4) + 0x68) == 0) {
                piVar1 = *(int **)(*(int *)(unaff_EDI + 0x2f4) + uVar7 * 4);
                in_stack_00000034 = (float)piVar1[0x19];
                fVar8 = (float10)(**(code **)(*piVar1 + 8))();
                if ((fVar8 < (float10)in_stack_00000034) &&
                   (0.0 <= *(float *)(*(int *)(*(int *)(unaff_EDI + 0x2f4) + uVar7 * 4) + 0xc))) {
                  FUN_004f8bc0();
                  puVar6 = *(undefined4 **)(*(int *)(unaff_EDI + 0x2f4) + uVar7 * 4);
                  in_stack_00000058 = 0;
                  in_stack_00000054 = 0;
                  in_stack_00000050 = 0;
                  in_stack_00000048 = 0.0;
                  in_stack_00000044 = 0.0;
                  in_stack_00000040 = 0.0;
                  if (*(int *)(puVar6[0x1b] + 0x38) == 0) {
                    (**(code **)*puVar6)();
                    (**(code **)(**(int **)(*(int *)(unaff_EDI + 0x2f4) + uVar7 * 4) + 4))();
                    piVar1 = (int *)(*(int *)(unaff_EDI + 0x2f4) + uVar7 * 4);
                    iVar2 = *piVar1;
                    in_stack_00000024 = *(float *)(iVar2 + 0x84);
                    in_stack_00000070 = *(undefined4 *)(iVar2 + 0x90);
                    in_stack_00000028 = *(float *)(iVar2 + 0x88);
                    in_stack_00000064 = in_stack_00000024 * in_stack_00000098;
                    in_stack_00000068 = in_stack_00000028 * in_stack_00000098;
                    in_stack_0000002c = *(float *)(iVar2 + 0x8c) * in_stack_00000098;
                    in_stack_0000006c = in_stack_0000002c;
                    puVar5 = (undefined4 *)FUN_00407f40();
                    in_stack_00000050 = *puVar5;
                    in_stack_00000054 = puVar5[1];
                    in_stack_00000058 = puVar5[2];
                    puVar6 = (undefined4 *)*piVar1;
                    in_stack_0000005c = puVar5[3];
                    fVar9 = -*(float *)(unaff_EDI + 0x188) * (float)puVar6[4] +
                            -*(float *)(unaff_EDI + 0x18c) * (float)puVar6[5] +
                            -*(float *)(unaff_EDI + 400) * (float)puVar6[6];
                    if (-1.0 <= fVar9) {
                      if (1.0 < fVar9) {
                        fVar9 = 1.0;
                      }
                    }
                    else {
                      fVar9 = -1.0;
                    }
                    in_stack_00000014 = (float)puVar6[4];
                    in_stack_0000004c = puVar6[7];
                    in_stack_00000018 = (float)puVar6[5] * fVar9;
                    in_stack_0000001c = (float)puVar6[6] * fVar9;
                    in_stack_00000040 = in_stack_00000014 * fVar9 * in_stack_00000098;
                    in_stack_00000044 = in_stack_00000018 * in_stack_00000098;
                    in_stack_00000048 = in_stack_0000001c * in_stack_00000098;
                    in_stack_0000007c = in_stack_00000048;
                  }
                  iVar2 = *(int *)(*(int *)(unaff_EDI + 0x2f4) + uVar7 * 4);
                  FUN_004f0cd0(puVar6[0x18],*(undefined4 *)(iVar2 + 0x68),iVar2 + 0x30,
                               &stack0x00000050,&stack0x00000040,puVar6[3]);
                }
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)(*(int *)(unaff_EDI + 0x2f8) - *(int *)(unaff_EDI + 0x2f4) >> 2))
            ;
          }
          return 1;
        }
      } while (*(int *)(*(int *)(*(int *)(unaff_EDI + 0x2f4) + unaff_EBP * 4) + 0x68) == 0);
      piVar1 = *(int **)(*(int *)(unaff_EDI + 0x2f4) + unaff_EBP * 4);
      in_stack_00000060 = (float)piVar1[0x19];
      fVar8 = (float10)(**(code **)(*piVar1 + 8))();
    } while (((float10)in_stack_00000060 <= fVar8) ||
            (*(float *)(*(int *)(*(int *)(unaff_EDI + 0x2f4) + unaff_EBP * 4) + 0xc) < 0.0));
    FUN_004f8bc0();
    puVar6 = *(undefined4 **)(*(int *)(unaff_EDI + 0x2f4) + unaff_EBP * 4);
    in_stack_0000002c = 0.0;
    in_stack_00000028 = 0.0;
    in_stack_00000024 = 0.0;
    in_stack_0000001c = 0.0;
    in_stack_00000018 = 0.0;
    in_stack_00000014 = 0.0;
  } while (*(int *)(puVar6[0x1b] + 0x38) != 0);
  (**(code **)*puVar6)();
  (**(code **)(**(int **)(*(int *)(unaff_EDI + 0x2f4) + unaff_EBP * 4) + 4))();
  FUN_00407c90(in_stack_00000098);
  uVar3 = FUN_0040a134();
  return uVar3;
}

