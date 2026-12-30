// FUN_00505c7b at 00505c7b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00505c7b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *puVar9;
  float10 in_ST0;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float in_stack_00000010;
  undefined4 uStack00000014;
  uint in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  int in_stack_00000188;
  float *in_stack_0000018c;
  float *in_stack_00000190;
  int in_stack_00000194;
  float *in_stack_00000198;
  float *in_stack_0000019c;
  float fVar13;
  
  fVar13 = (float)in_ST0;
  FUN_00407c90(in_stack_00000010);
  FUN_00407c90(param_2);
  puVar7 = (undefined4 *)FUN_00407c90(fVar13);
  *unaff_ESI = *puVar7;
  unaff_ESI[1] = puVar7[1];
  unaff_ESI[2] = puVar7[2];
  unaff_ESI[3] = puVar7[3];
  do {
    do {
      do {
        do {
          in_stack_00000028 = in_stack_00000028 + 1;
          if ((uint)(*(int *)(unaff_EBP + 0x20) - *(int *)(unaff_EBP + 0x1c) >> 2) <=
              in_stack_00000028) {
            fVar10 = (float10)FUN_004078d0();
            fVar11 = (float10)FUN_00407960();
            fVar12 = (float10)*(float *)(unaff_EBP + 0x18);
            if (in_stack_00000190 == (float *)0x0) {
              return;
            }
            in_stack_00000190[2] = (float)(fVar12 * fVar11 + (float10)in_stack_00000034);
            *in_stack_00000190 = (float)((float10)(float)fVar10 * fVar12) + in_stack_0000002c;
            in_stack_00000190[1] = (float)((float10)0.0 * fVar12) + in_stack_00000030;
            in_stack_00000190[3] = in_stack_00000038;
            return;
          }
          iVar1 = **(int **)(*(int *)(unaff_EBP + 0x1c) + in_stack_00000028 * 4);
          if (*(int *)(iVar1 + 0x8c) != 0) {
            if (*(int *)(iVar1 + 0x80) == 0) {
              puVar7 = (undefined4 *)(iVar1 + 8);
            }
            else {
              FUN_005341c0();
              puVar7 = (undefined4 *)FUN_0041b4c0();
            }
            puVar9 = (undefined4 *)(iVar1 + 0x38);
            for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar9 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
            }
            *(undefined4 *)(iVar1 + 0x8c) = 0;
          }
          fVar13 = in_stack_00000060 - *(float *)(iVar1 + 0x44);
          fVar2 = in_stack_00000064 - *(float *)(iVar1 + 0x54);
          fVar3 = in_stack_00000068 - *(float *)(iVar1 + 100);
          in_stack_00000010 = (fVar2 * fVar2 + fVar3 * fVar3 + fVar13 * fVar13) * 3.0;
        } while (_DAT_007246e4 * _DAT_007246e4 * 100.0 <= in_stack_00000010);
        in_stack_00000010 = in_stack_00000010 - _DAT_007246e4 * _DAT_007246e4;
        if (in_stack_00000010 < 1.0) {
          in_stack_00000010 = 1.0;
        }
        iVar1 = *(int *)(*(int *)(unaff_EBP + 0x1c) + in_stack_00000028 * 4);
        fVar4 = *(float *)(iVar1 + 0x14) - *in_stack_0000018c;
        fVar5 = *(float *)(iVar1 + 0x18) - in_stack_0000018c[1];
        fVar6 = *(float *)(iVar1 + 0x1c) - in_stack_0000018c[2];
        fVar10 = (float10)FUN_00407c80(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4);
        fVar11 = (fVar10 / (float10)in_stack_00000010) * (float10)50.0;
        if ((float10)_DAT_007246e0 < fVar11) {
          fVar11 = (float10)_DAT_007246e0;
        }
        if (in_stack_0000019c != (float *)0x0) {
          *in_stack_0000019c = (float)fVar10;
        }
        if (in_stack_00000198 != (float *)0x0) {
          *in_stack_00000198 = (float)fVar11;
        }
        in_stack_0000002c = (float)((float10)fVar13 * fVar11) + in_stack_0000002c;
        in_stack_00000030 = (float)((float10)fVar2 * fVar11) + in_stack_00000030;
        in_stack_00000034 = (float)(fVar11 * (float10)fVar3 + (float10)in_stack_00000034);
      } while (0.0 <= *(float *)(in_stack_00000188 + 0x20));
      iVar1 = **(int **)(*(int *)(unaff_EBP + 0x1c) + in_stack_00000028 * 4);
      FUN_005341c0();
      iVar8 = **(int **)(*(int *)(unaff_EBP + 0x1c) + in_stack_00000028 * 4);
      fVar13 = *(float *)(iVar1 + 0x3c) * -0.1 + -*(float *)(iVar1 + 0x40);
      fVar2 = *(float *)(iVar1 + 0x4c) * -0.1 + -*(float *)(iVar1 + 0x50);
      fVar3 = *(float *)(iVar1 + 0x5c) * -0.1 + -*(float *)(iVar1 + 0x60);
      FUN_005341c0();
      fVar4 = in_stack_00000060 - (fVar13 * _DAT_007246e4 + *(float *)(iVar8 + 0x44));
      fVar6 = in_stack_00000064 - (fVar2 * _DAT_007246e4 + *(float *)(iVar8 + 0x54));
      fVar5 = in_stack_00000068 - (fVar3 * _DAT_007246e4 + *(float *)(iVar8 + 100));
    } while (fVar6 * fVar2 + fVar5 * fVar3 + fVar4 * fVar13 <= 0.0);
    uStack00000014 = 0x3f800000;
    if (0.0 <= *(float *)(iVar1 + 0x48) * fVar6 +
               *(float *)(iVar1 + 0x58) * fVar5 + fVar4 * *(float *)(iVar1 + 0x38)) {
      uStack00000014 = 0xbf800000;
    }
    iVar1 = *(int *)(*(int *)(unaff_EBP + 0x1c) + in_stack_00000028 * 4);
    fVar10 = (float10)FUN_00407c80(*(float *)(iVar1 + 0x1c) * *(float *)(iVar1 + 0x1c) +
                                   *(float *)(iVar1 + 0x18) * *(float *)(iVar1 + 0x18) +
                                   *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x14));
    fVar11 = (float10)FUN_00505420((float)fVar10,uStack00000014);
  } while ((((in_stack_00000194 == 0) || ((float10)_DAT_007246e4 <= fVar11)) ||
           (fVar11 <= (float10)0.0)) || ((float)fVar10 <= 2500.0));
  FUN_00407ae0();
  FUN_0040d0e1();
  return;
}

