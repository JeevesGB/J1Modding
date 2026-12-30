// FUN_005382f6 at 005382f6

undefined4 __thiscall FUN_005382f6(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *in_EAX;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  bool bVar17;
  undefined1 *puStack00000010;
  uint uStack00000018;
  int iStack0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  int in_stack_00000028;
  float fStack0000002c;
  float in_stack_00000030;
  float fStack00000034;
  undefined1 *in_stack_0000003c;
  undefined1 *in_stack_00000040;
  uint in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined1 *in_stack_0000006c;
  undefined1 *in_stack_00000070;
  undefined1 *in_stack_00000074;
  int in_stack_000000dc;
  float *in_stack_000000e0;
  uint in_stack_000000e4;
  
  uVar15 = in_stack_000000e4;
  if (in_stack_000000e4 < 3) {
    return 0;
  }
  fStack00000034 = in_stack_000000e0[2];
  fStack0000002c = *in_stack_000000e0 - *param_1;
  puStack00000010 =
       (undefined1 *)
       ((in_stack_000000e0[1] - param_1[1]) * in_EAX[1] +
       (fStack00000034 - param_1[2]) * in_EAX[2] + fStack0000002c * *in_EAX);
  *(float *)(in_stack_000000dc + 0x8cc) = in_stack_000000e0[4] - (float)puStack00000010;
  if (ABS((float)puStack00000010) <= in_stack_000000e0[4]) {
    FUN_00407c90(puStack00000010);
    pfVar9 = (float *)FUN_00407de0();
    iVar8 = in_stack_000000dc;
    pfVar16 = (float *)(in_stack_000000dc + 0x8bc);
    *pfVar16 = *pfVar9;
    *(float *)(in_stack_000000dc + 0x8c0) = pfVar9[1];
    *(float *)(in_stack_000000dc + 0x8c4) = pfVar9[2];
    *(float *)(in_stack_000000dc + 0x8c8) = pfVar9[3];
    FUN_00418260(&stack0x00000078,0x10,6,&LAB_0050beb0);
    in_stack_00000044 = uVar15 - 1;
    uStack00000018 = 0;
    if (3 < (int)in_stack_00000044) {
      pfVar9 = (float *)&stack0x00000080;
      iVar14 = (int)pfVar9 - (int)param_1;
      in_stack_00000040 = &stack0x00000088 + -(int)param_1;
      in_stack_00000074 = &stack0x0000008c + -(int)param_1;
      in_stack_0000006c = &stack0x0000009c + -(int)param_1;
      in_stack_00000070 = &stack0x000000a0 + -(int)param_1;
      in_stack_0000003c = &stack0x00000084 + -(int)param_1;
      puStack00000010 = &stack0x00000094 + -(int)param_1;
      iVar12 = (uVar15 - 5 >> 2) + 1;
      uStack00000018 = iVar12 * 4;
      pfVar10 = param_1 + 5;
      do {
        fVar5 = pfVar10[-1];
        fVar2 = pfVar10[2];
        fVar3 = pfVar10[-5];
        fVar6 = *pfVar10;
        fVar4 = pfVar10[-4];
        *pfVar9 = pfVar10[1] - pfVar10[-3];
        pfVar9[-2] = fVar5 - fVar3;
        fVar5 = pfVar10[3];
        pfVar9[-1] = fVar6 - fVar4;
        fVar6 = pfVar10[4];
        pfVar9[1] = fVar2;
        fVar7 = pfVar10[5];
        fVar2 = pfVar10[6];
        fVar3 = *pfVar10;
        fVar4 = pfVar10[1];
        pfVar9[2] = fVar5 - pfVar10[-1];
        *(float *)((int)pfVar10 + (int)(&stack0x00000078 + -(int)param_1)) = fVar6 - fVar3;
        *(float *)((int)pfVar10 + (int)(&stack0x0000007c + -(int)param_1)) = fVar7 - fVar4;
        *(float *)((int)pfVar10 + iVar14) = fVar2;
        fVar2 = pfVar10[10];
        fVar5 = pfVar10[8];
        fVar6 = pfVar10[9];
        fVar3 = pfVar10[4];
        fVar4 = pfVar10[5];
        *(float *)((int)pfVar10 + (int)in_stack_0000003c) = pfVar10[7] - pfVar10[3];
        *(float *)((int)pfVar10 + (int)in_stack_00000040) = fVar5 - fVar3;
        *(float *)((int)pfVar10 + (int)(&stack0x0000008c + -(int)param_1)) = fVar6 - fVar4;
        *(float *)((int)pfVar10 + (int)(&stack0x00000090 + -(int)param_1)) = fVar2;
        fVar2 = pfVar10[0xe];
        fVar5 = pfVar10[0xc];
        fVar6 = pfVar10[0xd];
        fVar3 = pfVar10[8];
        fVar4 = pfVar10[9];
        *(float *)((int)pfVar10 + (int)puStack00000010) = pfVar10[0xb] - pfVar10[7];
        pfVar9 = pfVar9 + 0x10;
        *(float *)((int)pfVar10 + (int)(&stack0x00000098 + -(int)param_1)) = fVar5 - fVar3;
        iVar12 = iVar12 + -1;
        *(float *)((int)pfVar10 + (int)(&stack0x0000009c + -(int)param_1)) = fVar6 - fVar4;
        *(float *)((int)pfVar10 + (int)(&stack0x000000a0 + -(int)param_1)) = fVar2;
        pfVar10 = pfVar10 + 0x10;
        uVar15 = in_stack_000000e4;
      } while (iVar12 != 0);
    }
    if (uStack00000018 < in_stack_00000044) {
      iStack0000001c = in_stack_00000044 - uStack00000018;
      pfVar9 = param_1 + uStack00000018 * 4 + 6;
      pfVar10 = (float *)(&stack0x00000080 + uStack00000018 * 0x10);
      do {
        fVar5 = pfVar9[-2];
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[-6];
        fVar6 = pfVar9[-1];
        fVar4 = pfVar9[-5];
        fVar7 = *pfVar9;
        pfVar1 = pfVar9 + -4;
        pfVar9 = pfVar9 + 4;
        iStack0000001c = iStack0000001c + -1;
        *pfVar10 = fVar7 - *pfVar1;
        pfVar10[-2] = fVar5 - fVar3;
        pfVar10[-1] = fVar6 - fVar4;
        pfVar10[1] = fVar2;
        pfVar10 = pfVar10 + 4;
      } while (iStack0000001c != 0);
    }
    fStack0000002c = *param_1;
    fVar2 = param_1[3];
    in_stack_00000030 = param_1[1];
    fVar3 = param_1[uVar15 * 4 + -4];
    fVar4 = param_1[uVar15 * 4 + -3];
    fStack00000034 = param_1[2] - param_1[uVar15 * 4 + -2];
    (&stack0x00000070)[uVar15 * 4] = (undefined1 *)fStack00000034;
    (&stack0x00000068)[uVar15 * 4] = fStack0000002c - fVar3;
    uVar13 = 0;
    (&stack0x0000006c)[uVar15 * 4] = (undefined1 *)(in_stack_00000030 - fVar4);
    (&stack0x00000074)[uVar15 * 4] = (undefined1 *)fVar2;
    if (3 < (int)uVar15) {
      in_stack_00000040 = &stack0x00000088 + -(int)param_1;
      in_stack_0000003c = &stack0x00000084 + -(int)param_1;
      puStack00000010 = &stack0x00000094 + -(int)param_1;
      pfVar9 = (float *)&stack0x0000007c;
      pfVar10 = param_1 + 6;
      do {
        fVar2 = *(float *)(iVar8 + 0x8c4);
        fVar3 = *(float *)(iVar8 + 0x8c0) - pfVar10[-5];
        fVar4 = fVar2 - pfVar10[-4];
        (&stack0x00000048)[uVar13] =
             ((*pfVar16 - pfVar10[-6]) * pfVar9[1] - fVar4 * pfVar9[-1]) * in_EAX[1] +
             (fVar3 * pfVar9[-1] - (*pfVar16 - pfVar10[-6]) * *pfVar9) * in_EAX[2] +
             (fVar4 * *pfVar9 - fVar3 * pfVar9[1]) * *in_EAX;
        fVar4 = *(float *)(iVar8 + 0x8c0) - pfVar10[-1];
        fVar2 = fVar2 - *pfVar10;
        fVar3 = *(float *)(iVar8 + 0x8c4);
        (&stack0x0000004c)[uVar13] =
             ((*pfVar16 - pfVar10[-2]) *
              *(float *)((int)pfVar10 + (int)(&stack0x00000078 + -(int)param_1)) - fVar2 * pfVar9[3]
             ) * in_EAX[1] +
             (fVar4 * pfVar9[3] - (*pfVar16 - pfVar10[-2]) * pfVar9[4]) * in_EAX[2] +
             (fVar2 * pfVar9[4] -
             fVar4 * *(float *)((int)pfVar10 + (int)(&stack0x00000078 + -(int)param_1))) * *in_EAX;
        fVar4 = *(float *)(iVar8 + 0x8c0) - pfVar10[3];
        fVar3 = fVar3 - pfVar10[4];
        uVar13 = uVar13 + 4;
        pfVar9 = pfVar9 + 0x10;
        fVar2 = *(float *)(iVar8 + 0x8c4);
        (&stack0x00000040)[uVar13] =
             (undefined1 *)
             (((*pfVar16 - pfVar10[2]) * *(float *)((int)pfVar10 + (int)in_stack_00000040) -
              fVar3 * *(float *)((int)pfVar10 + (int)(&stack0x00000080 + -(int)param_1))) *
              in_EAX[1] +
             (fVar4 * *(float *)((int)pfVar10 + (int)(&stack0x00000080 + -(int)param_1)) -
             (*pfVar16 - pfVar10[2]) * *(float *)((int)pfVar10 + (int)in_stack_0000003c)) *
             in_EAX[2] +
             (fVar3 * *(float *)((int)pfVar10 + (int)in_stack_0000003c) -
             fVar4 * *(float *)((int)pfVar10 + (int)in_stack_00000040)) * *in_EAX);
        fVar3 = *(float *)(iVar8 + 0x8c0) - pfVar10[7];
        fVar2 = fVar2 - pfVar10[8];
        fStack0000002c =
             fVar2 * *(float *)((int)pfVar10 + (int)puStack00000010) -
             fVar3 * *(float *)((int)pfVar10 + (int)(&stack0x00000098 + -(int)param_1));
        (&stack0x00000044)[uVar13] =
             (uint)(((*pfVar16 - pfVar10[6]) *
                     *(float *)((int)pfVar10 + (int)(&stack0x00000098 + -(int)param_1)) -
                    fVar2 * *(float *)((int)pfVar10 + (int)(&stack0x00000090 + -(int)param_1))) *
                    in_EAX[1] +
                   (fVar3 * *(float *)((int)pfVar10 + (int)(&stack0x00000090 + -(int)param_1)) -
                   (*pfVar16 - pfVar10[6]) * *(float *)((int)pfVar10 + (int)puStack00000010)) *
                   in_EAX[2] + fStack0000002c * *in_EAX);
        pfVar10 = pfVar10 + 0x10;
        uVar15 = in_stack_000000e4;
      } while (uVar13 < in_stack_000000e4 - 3);
    }
    if (uVar13 < uVar15) {
      pfVar9 = (float *)(&stack0x0000007c + uVar13 * 0x10);
      pfVar10 = param_1 + uVar13 * 4 + 2;
      do {
        uVar15 = in_stack_000000e4;
        uVar13 = uVar13 + 1;
        bVar17 = uVar13 < in_stack_000000e4;
        fVar2 = *(float *)(iVar8 + 0x8c0) - pfVar10[-1];
        fVar3 = *(float *)(iVar8 + 0x8c4) - *pfVar10;
        fStack0000002c = fVar3 * *pfVar9 - fVar2 * pfVar9[1];
        (&stack0x00000044)[uVar13] =
             (uint)(((*pfVar16 - pfVar10[-2]) * pfVar9[1] - fVar3 * pfVar9[-1]) * in_EAX[1] +
                   (fVar2 * pfVar9[-1] - (*pfVar16 - pfVar10[-2]) * *pfVar9) * in_EAX[2] +
                   fStack0000002c * *in_EAX);
        pfVar9 = pfVar9 + 4;
        pfVar10 = pfVar10 + 4;
      } while (bVar17);
    }
    uVar13 = 0;
    bVar17 = true;
    if (3 < (int)uVar15) {
      do {
        if ((((!bVar17) || ((&stack0x00000048)[uVar13] < 0.0)) || ((&stack0x0000004c)[uVar13] < 0.0)
            ) || ((&stack0x00000050)[uVar13] < 0.0)) goto LAB_00538a34;
        if ((&stack0x00000054)[uVar13] < 0.0) {
          bVar17 = false;
        }
        uVar13 = uVar13 + 4;
      } while (uVar13 < uVar15 - 3);
    }
    for (; uVar13 < uVar15; uVar13 = uVar13 + 1) {
      if (!bVar17) goto LAB_00538a34;
      if ((&stack0x00000048)[uVar13] < 0.0) {
        bVar17 = false;
      }
    }
    if (bVar17) {
      return 1;
    }
LAB_00538a34:
    in_stack_00000020 = 0;
    if (uVar15 != 0) {
      puVar11 = (undefined4 *)&stack0x00000078;
      in_stack_00000028 = (int)puVar11 - (int)param_1;
      pfVar9 = param_1 + 2;
      in_stack_00000024 = in_stack_000000e4;
      do {
        in_stack_00000060 = *(undefined4 *)(in_stack_00000028 + (int)pfVar9);
        in_stack_00000048 = pfVar9[-2];
        in_stack_00000064 = *(undefined4 *)(&stack0x0000007c + -(int)param_1 + (int)pfVar9);
        in_stack_0000004c = pfVar9[-1];
        in_stack_00000050 = *pfVar9;
        in_stack_00000054 = pfVar9[1];
        in_stack_00000058 = *puVar11;
        in_stack_0000005c = puVar11[1];
        in_stack_00000068 = 0x3f800000;
        FUN_00538190(in_stack_000000dc,&stack0x00000044,&stack0x00000020);
        puVar11 = puVar11 + 4;
        pfVar9 = pfVar9 + 4;
        in_stack_00000024 = in_stack_00000024 - 1;
      } while (in_stack_00000024 != 0);
      if (in_stack_00000020 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

