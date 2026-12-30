// FUN_005ebe16 at 005ebe16

/* WARNING: Removing unreachable block (ram,0x005ec167) */
/* WARNING: Removing unreachable block (ram,0x005ec1fd) */
/* WARNING: Removing unreachable block (ram,0x005ec355) */
/* WARNING: Removing unreachable block (ram,0x005ec2a5) */
/* WARNING: Removing unreachable block (ram,0x005ec0d0) */
/* WARNING: Removing unreachable block (ram,0x005ec3b5) */
/* WARNING: Removing unreachable block (ram,0x005ec11b) */

int __thiscall FUN_005ebe16(int param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  ushort *puVar13;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    return -0x7ff8fff2;
  }
  if ((((param_2 < *(uint *)(param_1 + 0x88)) || (*(uint *)(param_1 + 0x90) <= param_2)) ||
      (param_3 < *(uint *)(param_1 + 0x94))) || (*(uint *)(param_1 + 0x98) <= param_3)) {
    iVar10 = FUN_005ebb13();
    if (iVar10 < 0) {
      return iVar10;
    }
    *(uint *)(param_1 + 0x90) = param_2 + 1;
    *(uint *)(param_1 + 0x88) = param_2;
    *(uint *)(param_1 + 0x94) = param_3;
    *(uint *)(param_1 + 0x98) = param_3 + 1;
    if (param_4 != 0) {
      param_4 = *(uint *)(param_1 + 0x84);
      pfVar12 = *(float **)(param_1 + 0x80);
      uVar11 = *(uint *)(param_1 + 0x68);
      puVar13 = (ushort *)
                (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                 param_4 * 2 + *(int *)(param_1 + 0x20));
      if ((uVar11 & 1) != 0) {
        uVar11 = uVar11 + 1;
      }
      iVar10 = *(int *)(param_1 + 4);
      if (iVar10 != 0x32595559) {
        if ((iVar10 == 0x42475247) || (iVar10 == 0x47424752)) {
          param_3 = param_4;
          if (*(uint *)(param_1 + 0x8c) <= param_4) {
            return 0;
          }
          do {
            uVar2 = *(undefined2 *)(param_1 + 0xa8);
            uVar1 = *puVar13;
            param_3 = param_3 + 2;
            uVar3 = puVar13[1];
            fVar5 = (float)(uVar1 >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff) *
                    0.003921569;
            uVar4 = *(undefined2 *)(param_1 + 0xac);
            pfVar12[5] = (float)(uVar3 >> ((byte)*(undefined2 *)(param_1 + 0xa8) & 0x1f) & 0xff) *
                         0.003921569;
            fVar6 = (float)(uVar3 >> ((byte)uVar4 & 0x1f) & 0xff) * 0.003921569;
            *pfVar12 = fVar5;
            pfVar12[1] = (float)(uVar1 >> ((byte)uVar2 & 0x1f) & 0xff) * 0.003921569;
            pfVar12[2] = fVar6;
            pfVar12[3] = 1.0;
            pfVar12[4] = fVar5;
            pfVar12[6] = fVar6;
            pfVar12[7] = 1.0;
            pfVar12 = pfVar12 + 8;
            puVar13 = puVar13 + 2;
          } while (param_3 < *(uint *)(param_1 + 0x8c));
          return 0;
        }
        if (iVar10 != 0x59565955) {
          return 0;
        }
      }
      if (param_4 < *(uint *)(param_1 + 0x8c)) {
        do {
          uVar1 = *puVar13;
          if ((param_4 & 1) == 0) {
            bVar9 = (byte)*(undefined2 *)(param_1 + 0xac);
            fVar5 = (float)(uVar1 >> (bVar9 & 0x1f) & 0xff) - 128.0;
            fVar6 = (float)(puVar13[1] >> (bVar9 & 0x1f) & 0xff);
          }
          else if (((param_4 & 1) == 1) && (uVar11 == 2)) {
            bVar9 = (byte)*(undefined2 *)(param_1 + 0xac);
            fVar5 = (float)(puVar13[-1] >> (bVar9 & 0x1f) & 0xff) - 128.0;
            fVar6 = (float)(uVar1 >> (bVar9 & 0x1f) & 0xff);
          }
          else if ((param_4 == 1) && (uVar11 == 4)) {
            fVar5 = (float)((puVar13[1] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff) *
                            8 + (puVar13[-1] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) &
                                0xff) * 8 + 8 >> 4) - 128.0;
            fVar6 = (float)((uVar1 >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff) * 8 +
                            (puVar13[2] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff) *
                            8 + 8 >> 4);
          }
          else if (param_4 == uVar11 - 1) {
            bVar9 = (byte)*(undefined2 *)(param_1 + 0xac);
            fVar5 = (float)(((puVar13[-1] >> (bVar9 & 0x1f) & 0xff) * 0x11 -
                            (puVar13[-3] >> (bVar9 & 0x1f) & 0xff)) + 8 >> 4) - 128.0;
            bVar9 = (byte)*(undefined2 *)(param_1 + 0xac);
            fVar6 = (float)(((uVar1 >> (bVar9 & 0x1f) & 0xff) * 0x11 -
                            (puVar13[-2] >> (bVar9 & 0x1f) & 0xff)) + 8 >> 4);
          }
          else if (param_4 == 1) {
            fVar5 = (float)((((puVar13[1] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff)
                              * 9 + (puVar13[-1] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) &
                                    0xff) * 8) -
                            (puVar13[3] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff)) +
                            8 >> 4) - 128.0;
            fVar6 = (float)((((puVar13[2] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff)
                              * 9 + (uVar1 >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff)
                                    * 8) -
                            (puVar13[4] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff)) +
                            8 >> 4);
          }
          else if (param_4 == uVar11 - 3) {
            fVar5 = (float)((((puVar13[-1] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff)
                              * 9 + (puVar13[1] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) &
                                    0xff) * 8) -
                            (puVar13[-3] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff))
                            + 8 >> 4) - 128.0;
            bVar9 = (byte)*(undefined2 *)(param_1 + 0xac);
            fVar6 = (float)((((puVar13[2] >> (bVar9 & 0x1f) & 0xff) * 8 + 8) -
                            (puVar13[-2] >> (bVar9 & 0x1f) & 0xff)) +
                            (uVar1 >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff) * 9 >>
                           4);
          }
          else {
            bVar9 = (byte)*(undefined2 *)(param_1 + 0xac);
            fVar5 = (float)(((((puVar13[-1] >> (bVar9 & 0x1f) & 0xff) +
                              (puVar13[1] >> (bVar9 & 0x1f) & 0xff)) * 9 -
                             (puVar13[-3] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff))
                            - (puVar13[3] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff))
                            + 8 >> 4) - 128.0;
            bVar9 = (byte)*(undefined2 *)(param_1 + 0xac);
            fVar6 = (float)(((((puVar13[2] >> (bVar9 & 0x1f) & 0xff) +
                              (uVar1 >> (bVar9 & 0x1f) & 0xff)) * 9 -
                             (puVar13[4] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff))
                            - (puVar13[-2] >> ((byte)*(undefined2 *)(param_1 + 0xac) & 0x1f) & 0xff)
                            ) + 8 >> 4);
          }
          fVar7 = ((float)(uVar1 >> ((byte)*(undefined2 *)(param_1 + 0xa8) & 0x1f) & 0xff) - 16.0) *
                  0.00456621;
          fVar8 = (fVar6 - 128.0) * 0.00625893 + fVar7;
          *pfVar12 = fVar8;
          fVar6 = (fVar7 - fVar5 * 0.00153632) - (fVar6 - 128.0) * 0.00318811;
          pfVar12[1] = fVar6;
          fVar7 = fVar5 * 0.00791071 + fVar7;
          pfVar12[2] = fVar7;
          pfVar12[3] = 1.0;
          if (0.0 <= fVar8) {
            if (1.0 < fVar8) {
              fVar8 = 1.0;
            }
          }
          else {
            fVar8 = 0.0;
          }
          *pfVar12 = fVar8;
          if (0.0 <= fVar6) {
            if (1.0 < fVar6) {
              fVar6 = 1.0;
            }
          }
          else {
            fVar6 = 0.0;
          }
          pfVar12[1] = fVar6;
          if (0.0 <= fVar7) {
            if (1.0 < fVar7) {
              fVar7 = 1.0;
            }
          }
          else {
            fVar7 = 0.0;
          }
          pfVar12[2] = fVar7;
          puVar13 = puVar13 + 1;
          param_4 = param_4 + 1;
          pfVar12 = pfVar12 + 4;
        } while (param_4 < *(uint *)(param_1 + 0x8c));
      }
    }
  }
  return 0;
}

