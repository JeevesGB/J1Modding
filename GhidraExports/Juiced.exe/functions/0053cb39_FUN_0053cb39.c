// FUN_0053cb39 at 0053cb39

uint __fastcall FUN_0053cb39(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  uint uVar15;
  int unaff_EBP;
  int unaff_ESI;
  float *pfVar16;
  uint uVar17;
  int unaff_EDI;
  int iStack00000008;
  int iStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  undefined4 uStack00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  undefined4 in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  undefined4 in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  undefined4 in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  float in_stack_0000009c;
  float in_stack_000000a0;
  float in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  int in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000bc;
  undefined4 in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float in_stack_000000cc;
  undefined4 in_stack_000000d0;
  float in_stack_000000d4;
  float in_stack_000000d8;
  float in_stack_000000dc;
  undefined4 in_stack_000000e0;
  float in_stack_000000e4;
  float in_stack_000000e8;
  float in_stack_000000ec;
  undefined4 in_stack_000000f0;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000124;
  float in_stack_00000128;
  float in_stack_0000012c;
  float in_stack_00000134;
  float in_stack_00000138;
  float in_stack_0000013c;
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000148;
  undefined4 in_stack_0000014c;
  undefined4 in_stack_00000150;
  undefined4 in_stack_00000154;
  undefined4 in_stack_00000158;
  undefined4 in_stack_0000015c;
  undefined4 in_stack_00000160;
  float in_stack_00000164;
  float in_stack_00000168;
  float in_stack_0000016c;
  undefined4 in_stack_00000170;
  undefined4 in_stack_00000174;
  int in_stack_00000178;
  float in_stack_0000017c;
  float in_stack_00000180;
  float in_stack_00000184;
  undefined4 in_stack_00000188;
  float in_stack_0000018c;
  float in_stack_00000190;
  float in_stack_00000194;
  undefined4 in_stack_00000198;
  float in_stack_0000019c;
  float in_stack_000001a0;
  float in_stack_000001a4;
  undefined4 in_stack_000001a8;
  
  uStack0000006c = param_2;
  iVar7 = FUN_00539980();
  uVar15 = 0;
  if (iVar7 != 0) {
    if ((*(int *)(*(int *)(unaff_ESI + 200) + 0xa4) != 0) &&
       (*(int *)(*(int *)(unaff_EDI + 200) + 0xa4) == 0)) {
      FUN_0053e820(unaff_EDI,1);
    }
    (**(code **)(**(int **)(unaff_EBP + 0x884) + 4))(&stack0x00000138);
    if ((*(int *)(*(int *)(unaff_EBP + 0x884) + 0x7c) != 0) &&
       (iVar7 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200),
       iVar10 = *(int *)(iVar7 + 0x5c) - *(int *)(iVar7 + 0x58), iVar7 = iVar10 >> 0x1f,
       uStack00000014 = 0, iVar10 / 0x24 + iVar7 != iVar7)) {
      iStack00000008 = 0;
      do {
        iVar7 = *(int *)(*(int *)(unaff_EBP + 0x888) + 200);
        iVar11 = *(int *)(iVar7 + 0x7c) - *(int *)(iVar7 + 0x78);
        iVar7 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x884) + 200) + 0x58);
        iVar10 = iVar11 >> 0x1f;
        uStack00000010 = 0;
        if (iVar11 / 0x2c + iVar10 != iVar10) {
          iStack0000000c = 0;
          do {
            pfVar16 = (float *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x888) + 200) + 0x78) +
                               iStack0000000c);
            in_stack_0000002c = pfVar16[4];
            in_stack_00000028 = uStack00000068;
            in_stack_0000001c =
                 *(float *)(unaff_EBP + 0x890) * pfVar16[1] +
                 *(float *)(unaff_EBP + 0x894) * pfVar16[2] +
                 *pfVar16 * *(float *)(unaff_EBP + 0x88c) + *(float *)(unaff_EBP + 0x898);
            in_stack_00000020 =
                 *(float *)(unaff_EBP + 0x8a4) * pfVar16[2] +
                 *(float *)(unaff_EBP + 0x8a0) * pfVar16[1] +
                 *pfVar16 * *(float *)(unaff_EBP + 0x89c) + *(float *)(unaff_EBP + 0x8a8);
            in_stack_00000024 =
                 *pfVar16 * *(float *)(unaff_EBP + 0x8ac) +
                 *(float *)(unaff_EBP + 0x8b4) * pfVar16[2] +
                 *(float *)(unaff_EBP + 0x8b0) * pfVar16[1] + *(float *)(unaff_EBP + 0x8b8);
            in_stack_00000064 = in_stack_00000024;
            iVar10 = FUN_00538fd0(&stack0x0000001c);
            if (iVar10 != 0) {
              in_stack_0000007c = *(undefined4 *)(iVar7 + iStack00000008 + 0x20);
              in_stack_00000088 = pfVar16[10];
              in_stack_00000084 = pfVar16[9];
              in_stack_0000008c = *(undefined4 *)(unaff_EBP + 0x8bc);
              in_stack_00000094 = *(undefined4 *)(unaff_EBP + 0x8c4);
              in_stack_00000098 = *(undefined4 *)(unaff_EBP + 0x8c8);
              in_stack_00000090 = *(undefined4 *)(unaff_EBP + 0x8c0);
              in_stack_000000a0 = *(float *)(unaff_EBP + 0x8d4);
              in_stack_000000a4 = *(float *)(unaff_EBP + 0x8d8);
              in_stack_0000009c = *(float *)(unaff_EBP + 0x8d0);
              in_stack_000000ac = *(undefined4 *)(unaff_EBP + 0x8cc);
              in_stack_000000b0 = *(int *)(unaff_EBP + 0x888);
              in_stack_000000a8 = *(undefined4 *)(unaff_EBP + 0x8dc);
              in_stack_00000080 = 0;
              (**(code **)(**(int **)(unaff_EBP + 0x884) + 8))(&stack0x0000007c);
            }
            iVar10 = *(int *)(*(int *)(unaff_EBP + 0x888) + 200);
            iStack0000000c = iStack0000000c + 0x2c;
            uStack00000010 = uStack00000010 + 1;
          } while (uStack00000010 <
                   (uint)((*(int *)(iVar10 + 0x7c) - *(int *)(iVar10 + 0x78)) / 0x2c));
        }
        iVar7 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200);
        iStack00000008 = iStack00000008 + 0x24;
        uStack00000014 = uStack00000014 + 1;
      } while (uStack00000014 < (uint)((*(int *)(iVar7 + 0x5c) - *(int *)(iVar7 + 0x58)) / 0x24));
    }
    iVar7 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x888) + 200) + 0x90);
    if ((iVar7 != 0) && (uStack00000014 = 0, *(int *)(iVar7 + 0x10) != 0)) {
      iStack0000000c = 0;
      do {
        iVar7 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x888) + 200) + 0x90);
        iVar10 = *(int *)(iVar7 + 0xc);
        piVar8 = (int *)(*(int *)(iVar7 + 0x14) + iStack0000000c);
        pfVar13 = (float *)(piVar8[1] * 0x10 + iVar10);
        pfVar16 = (float *)(piVar8[2] * 0x10 + iVar10);
        fVar1 = *(float *)(*piVar8 * 0x10 + iVar10);
        iVar10 = *piVar8 * 0x10 + iVar10;
        fVar2 = *(float *)(iVar10 + 4);
        fVar3 = *(float *)(iVar10 + 8);
        fVar4 = *pfVar13;
        fVar5 = pfVar13[1];
        fVar6 = pfVar13[2];
        in_stack_00000114 = *pfVar16;
        in_stack_00000118 = pfVar16[1];
        in_stack_0000011c = pfVar16[2];
        in_stack_00000124 = (float)piVar8[3];
        in_stack_0000012c = (float)piVar8[5];
        in_stack_00000128 = (float)piVar8[4];
        in_stack_0000001c =
             in_stack_00000124 * *(float *)(unaff_EBP + 0x88c) +
             in_stack_00000128 * *(float *)(unaff_EBP + 0x890) +
             in_stack_0000012c * *(float *)(unaff_EBP + 0x894);
        in_stack_00000020 =
             in_stack_0000012c * *(float *)(unaff_EBP + 0x8a4) +
             in_stack_00000128 * *(float *)(unaff_EBP + 0x8a0) +
             in_stack_00000124 * *(float *)(unaff_EBP + 0x89c);
        in_stack_00000024 =
             in_stack_00000124 * *(float *)(unaff_EBP + 0x8ac) +
             in_stack_00000128 * *(float *)(unaff_EBP + 0x8b0) +
             in_stack_0000012c * *(float *)(unaff_EBP + 0x8b4);
        in_stack_0000004c =
             in_stack_00000114 * *(float *)(unaff_EBP + 0x88c) +
             in_stack_00000118 * *(float *)(unaff_EBP + 0x890) +
             in_stack_0000011c * *(float *)(unaff_EBP + 0x894) + *(float *)(unaff_EBP + 0x898);
        in_stack_00000050 =
             in_stack_0000011c * *(float *)(unaff_EBP + 0x8a4) +
             in_stack_00000118 * *(float *)(unaff_EBP + 0x8a0) +
             in_stack_00000114 * *(float *)(unaff_EBP + 0x89c) + *(float *)(unaff_EBP + 0x8a8);
        in_stack_00000054 =
             in_stack_00000114 * *(float *)(unaff_EBP + 0x8ac) +
             in_stack_00000118 * *(float *)(unaff_EBP + 0x8b0) +
             in_stack_0000011c * *(float *)(unaff_EBP + 0x8b4) + *(float *)(unaff_EBP + 0x8b8);
        in_stack_0000003c =
             fVar4 * *(float *)(unaff_EBP + 0x88c) +
             fVar5 * *(float *)(unaff_EBP + 0x890) + fVar6 * *(float *)(unaff_EBP + 0x894) +
             *(float *)(unaff_EBP + 0x898);
        in_stack_00000040 =
             fVar6 * *(float *)(unaff_EBP + 0x8a4) +
             fVar5 * *(float *)(unaff_EBP + 0x8a0) + fVar4 * *(float *)(unaff_EBP + 0x89c) +
             *(float *)(unaff_EBP + 0x8a8);
        in_stack_00000044 =
             fVar4 * *(float *)(unaff_EBP + 0x8ac) +
             fVar5 * *(float *)(unaff_EBP + 0x8b0) + fVar6 * *(float *)(unaff_EBP + 0x8b4) +
             *(float *)(unaff_EBP + 0x8b8);
        in_stack_0000005c =
             fVar2 * *(float *)(unaff_EBP + 0x890) +
             fVar3 * *(float *)(unaff_EBP + 0x894) + fVar1 * *(float *)(unaff_EBP + 0x88c) +
             *(float *)(unaff_EBP + 0x898);
        in_stack_000000c0 = uStack00000068;
        in_stack_000000d0 = in_stack_00000048;
        in_stack_00000060 =
             fVar3 * *(float *)(unaff_EBP + 0x8a4) +
             fVar1 * *(float *)(unaff_EBP + 0x89c) + fVar2 * *(float *)(unaff_EBP + 0x8a0) +
             *(float *)(unaff_EBP + 0x8a8);
        in_stack_000000e0 = in_stack_00000058;
        in_stack_000000bc =
             fVar1 * *(float *)(unaff_EBP + 0x8ac) +
             fVar2 * *(float *)(unaff_EBP + 0x8b0) + fVar3 * *(float *)(unaff_EBP + 0x8b4) +
             *(float *)(unaff_EBP + 0x8b8);
        in_stack_000000f0 = in_stack_00000028;
        fVar1 = (in_stack_00000060 - in_stack_00000138) * in_stack_00000020 +
                (in_stack_000000bc - in_stack_0000013c) * in_stack_00000024 +
                (in_stack_0000005c - in_stack_00000134) * in_stack_0000001c;
        in_stack_000000b4 = in_stack_0000005c;
        in_stack_000000b8 = in_stack_00000060;
        in_stack_000000c4 = in_stack_0000003c;
        in_stack_000000c8 = in_stack_00000040;
        in_stack_000000cc = in_stack_00000044;
        in_stack_000000d4 = in_stack_0000004c;
        in_stack_000000d8 = in_stack_00000050;
        in_stack_000000dc = in_stack_00000054;
        in_stack_000000e4 = in_stack_0000001c;
        in_stack_000000e8 = in_stack_00000020;
        in_stack_000000ec = in_stack_00000024;
        if (fVar1 < 0.0 != (fVar1 == 0.0)) {
          in_stack_00000198 = in_stack_00000048;
          in_stack_00000188 = uStack00000068;
          in_stack_000001a8 = in_stack_00000058;
          uStack00000018 = 0;
          in_stack_0000017c = in_stack_0000005c;
          in_stack_00000180 = in_stack_00000060;
          in_stack_00000184 = in_stack_000000bc;
          in_stack_0000018c = in_stack_0000003c;
          in_stack_00000190 = in_stack_00000040;
          in_stack_00000194 = in_stack_00000044;
          in_stack_0000019c = in_stack_0000004c;
          in_stack_000001a0 = in_stack_00000050;
          in_stack_000001a4 = in_stack_00000054;
          if ((*(int *)(*(int *)(unaff_EBP + 0x884) + 0x7c) != 0) &&
             (iVar7 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200), uStack00000010 = 0,
             *(int *)(iVar7 + 0x4c) - *(int *)(iVar7 + 0x48) >> 5 != 0)) {
            iVar7 = 0;
            do {
              if ((uStack00000010 & 1) == 0) {
                uVar12 = 3;
                puVar9 = (undefined4 *)&stack0x000001dc;
                puVar14 = &stack0x0000017c;
              }
              else {
                puVar9 = &stack0x0000017c;
                puVar14 = (undefined4 *)&stack0x000001dc;
                uVar12 = uStack00000018;
              }
              FUN_00537d40(unaff_EBP,puVar14,uVar12,puVar9,
                           *(int *)(*(int *)(*(int *)(unaff_EBP + 0x884) + 200) + 0x48) + iVar7);
              iVar10 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200);
              uStack00000010 = uStack00000010 + 1;
              iVar7 = iVar7 + 0x20;
            } while (uStack00000010 < (uint)(*(int *)(iVar10 + 0x4c) - *(int *)(iVar10 + 0x48) >> 5)
                    );
          }
          uVar15 = 0;
          if (*(int *)(*(int *)(unaff_EBP + 0x884) + 0x7c) != 0) {
            iVar7 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200);
            iVar10 = *(int *)(iVar7 + 0x5c) - *(int *)(iVar7 + 0x58);
            iVar7 = iVar10 >> 0x1f;
            if (iVar10 / 0x24 + iVar7 != iVar7) {
              iVar7 = 0;
              do {
                iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x884) + 200) + 0x58);
                iVar11 = thunk_FUN_0041a8eb();
                if (iVar11 != 0) {
                  in_stack_000000b0 = *(int *)(unaff_EBP + 0x888);
                  in_stack_00000088 = *(float *)(*(int *)(in_stack_000000b0 + 200) + 0x9c);
                  in_stack_0000008c = *(undefined4 *)(unaff_EBP + 0x8bc);
                  in_stack_00000084 = *(float *)(*(int *)(in_stack_000000b0 + 200) + 0x98);
                  in_stack_0000007c = *(undefined4 *)(iVar10 + iVar7 + 0x20);
                  in_stack_00000090 = *(undefined4 *)(unaff_EBP + 0x8c0);
                  in_stack_00000094 = *(undefined4 *)(unaff_EBP + 0x8c4);
                  in_stack_00000098 = *(undefined4 *)(unaff_EBP + 0x8c8);
                  in_stack_0000009c = in_stack_000000e4;
                  in_stack_000000a0 = in_stack_000000e8;
                  in_stack_000000a4 = in_stack_000000ec;
                  in_stack_000000ac = *(undefined4 *)(unaff_EBP + 0x8cc);
                  in_stack_000000a8 = in_stack_000000f0;
                  in_stack_00000080 = 0;
                  (**(code **)(**(int **)(unaff_EBP + 0x884) + 8))(&stack0x0000007c);
                }
                iVar10 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200);
                uVar15 = uVar15 + 1;
                iVar7 = iVar7 + 0x24;
              } while (uVar15 < (uint)((*(int *)(iVar10 + 0x5c) - *(int *)(iVar10 + 0x58)) / 0x24));
            }
            iVar7 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200);
            iVar10 = *(int *)(iVar7 + 0x6c) - *(int *)(iVar7 + 0x68);
            iVar7 = iVar10 >> 0x1f;
            uVar15 = 0;
            if (iVar10 / 0x28 + iVar7 != iVar7) {
              iStack00000008 = 0;
              do {
                iVar7 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x884) + 200) + 0x68);
                iVar10 = FUN_00538b10(unaff_EBP);
                if (iVar10 != 0) {
                  in_stack_00000178 = *(int *)(unaff_EBP + 0x888);
                  in_stack_00000150 = *(undefined4 *)(*(int *)(in_stack_00000178 + 200) + 0x9c);
                  in_stack_00000154 = *(undefined4 *)(unaff_EBP + 0x8bc);
                  in_stack_0000014c = *(undefined4 *)(*(int *)(in_stack_00000178 + 200) + 0x98);
                  in_stack_00000144 = *(undefined4 *)(iVar7 + iStack00000008 + 0x24);
                  in_stack_00000158 = *(undefined4 *)(unaff_EBP + 0x8c0);
                  in_stack_0000015c = *(undefined4 *)(unaff_EBP + 0x8c4);
                  in_stack_00000160 = *(undefined4 *)(unaff_EBP + 0x8c8);
                  in_stack_00000164 = in_stack_000000e4;
                  in_stack_00000168 = in_stack_000000e8;
                  in_stack_0000016c = in_stack_000000ec;
                  in_stack_00000174 = *(undefined4 *)(unaff_EBP + 0x8cc);
                  in_stack_00000170 = in_stack_000000f0;
                  in_stack_00000148 = 0;
                  (**(code **)(**(int **)(unaff_EBP + 0x884) + 8))(&stack0x00000144);
                }
                iVar7 = *(int *)(*(int *)(unaff_EBP + 0x884) + 200);
                iStack00000008 = iStack00000008 + 0x28;
                uVar15 = uVar15 + 1;
              } while (uVar15 < (uint)((*(int *)(iVar7 + 0x6c) - *(int *)(iVar7 + 0x68)) / 0x28));
            }
          }
          if (*(int *)(*(int *)(unaff_EBP + 0x884) + 0x80) != 0) {
            *(undefined4 *)(unaff_EBP + 0x8ec) = 0;
            *(undefined4 *)(unaff_EBP + 0x8e0) = 0;
            *(undefined4 *)(unaff_EBP + 0x8e4) =
                 *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x888) + 200) + 0x98);
            *(undefined4 *)(unaff_EBP + 0x8e8) =
                 *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x888) + 200) + 0x9c);
            FUN_0053a090(&stack0x000000b4);
          }
        }
        iStack0000000c = iStack0000000c + 0x1c;
        uStack00000014 = uStack00000014 + 1;
      } while (uStack00000014 <
               *(uint *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x888) + 200) + 0x90) + 0x10));
    }
    iVar7 = 0;
    uVar15 = *(uint *)(unaff_EBP + 0x884);
    if ((*(int *)(*(int *)(uVar15 + 200) + 0x88) != 0) && (*(int *)(uVar15 + 0x80) != 0)) {
      iVar10 = *(int *)(*(int *)(unaff_EBP + 0x888) + 200);
      iVar10 = *(int *)(iVar10 + 0x7c) - *(int *)(iVar10 + 0x78);
      uVar15 = iVar10 * 0x2e8ba2e9;
      uVar17 = 0;
      if (iVar10 / 0x2c + (iVar10 >> 0x1f) != iVar10 >> 0x1f) {
        do {
          iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x888) + 200) + 0x78);
          *(undefined4 *)(unaff_EBP + 0x8e0) = 0;
          *(undefined4 *)(unaff_EBP + 0x8e4) = *(undefined4 *)(iVar10 + 0x24 + iVar7);
          *(undefined4 *)(unaff_EBP + 0x8e8) = *(undefined4 *)(iVar10 + 0x28 + iVar7);
          pfVar16 = (float *)(iVar10 + iVar7);
          in_stack_00000028 = uStack00000068;
          in_stack_0000001c =
               *(float *)(unaff_EBP + 0x890) * pfVar16[1] +
               *(float *)(unaff_EBP + 0x894) * pfVar16[2] +
               *(float *)(iVar10 + iVar7) * *(float *)(unaff_EBP + 0x88c) +
               *(float *)(unaff_EBP + 0x898);
          in_stack_00000020 =
               *(float *)(unaff_EBP + 0x8a4) * pfVar16[2] +
               *(float *)(unaff_EBP + 0x8a0) * pfVar16[1] + *(float *)(unaff_EBP + 0x89c) * *pfVar16
               + *(float *)(unaff_EBP + 0x8a8);
          in_stack_0000002c = pfVar16[4];
          in_stack_00000024 =
               *(float *)(unaff_EBP + 0x8ac) * *pfVar16 +
               pfVar16[1] * *(float *)(unaff_EBP + 0x8b0) +
               *(float *)(unaff_EBP + 0x8b4) * pfVar16[2] + *(float *)(unaff_EBP + 0x8b8);
          in_stack_00000064 = in_stack_00000024;
          FUN_0053a2c0(&stack0x0000001c);
          iVar10 = *(int *)(*(int *)(unaff_EBP + 0x888) + 200);
          uVar15 = (*(int *)(iVar10 + 0x7c) - *(int *)(iVar10 + 0x78)) / 0x2c;
          uVar17 = uVar17 + 1;
          iVar7 = iVar7 + 0x2c;
        } while (uVar17 < uVar15);
      }
    }
  }
  return uVar15;
}

