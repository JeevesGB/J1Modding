// FUN_005085f0 at 005085f0

/* WARNING: Removing unreachable block (ram,0x005086f7) */
/* WARNING: Removing unreachable block (ram,0x005087b8) */
/* WARNING: Removing unreachable block (ram,0x00508719) */
/* WARNING: Removing unreachable block (ram,0x005087d1) */

void FUN_005085f0(void)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  undefined4 uVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  float fVar9;
  float fStack_20;
  float fStack_1c;
  int *piStack_18;
  int iStack_c;
  
  FUN_0050d7e0();
  *unaff_EDI = &PTR_FUN_006f63dc;
  unaff_EDI[0x4a] = 0;
  unaff_EDI[0x4b] = 0;
  unaff_EDI[0x55] = 0;
  unaff_EDI[0x56] = 0;
  unaff_EDI[0x5a] = 0;
  unaff_EDI[0x59] = unaff_EDI[0x17] * 4;
  uVar6 = FUN_0050ab30(unaff_EDI[0x17],unaff_EDI[0x11]);
  unaff_EDI[0x58] = uVar6;
  unaff_EDI[0x57] = 0;
  FUN_00508540(unaff_EDI[0x59]);
  FUN_00508540(unaff_EDI[0x59]);
  uVar6 = FUN_00508420(*(undefined4 *)(unaff_EDI[0x11] + 2000),0,unaff_EDI[0x59],0x18,
                       DAT_00724704 * 0x14 + 0x1000,*(int *)(in_EAX + 0x684) == 0x10000);
  DAT_00724704 = DAT_00724704 + 1;
  piStack_18 = unaff_EDI + 0x4a;
  unaff_EDI[0x5a] = uVar6;
  iStack_c = 2;
  do {
    uVar2 = *(uint *)(unaff_retaddr + 0x154);
    fVar3 = 1.0 / (float)((uVar2 - 1 & 3) + 1);
    fVar4 = 1.0 / (float)((uVar2 - 1 >> 2) + 1);
    uVar8 = 0;
    if (unaff_EDI[0x17] != 0) {
      pfVar7 = (float *)(*piStack_18 + 0x14);
      do {
        fVar9 = (float)(int)uVar8;
        if ((int)uVar8 < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        fStack_1c = 1.0;
        fStack_20 = 1.0;
        iVar1 = (int)ROUND(fVar9 * 4.0);
        fVar9 = 0.0;
        if (uVar2 < 2) {
          fVar5 = 0.0;
        }
        else {
          fVar5 = (float)(uVar8 % uVar2 & 3) * fVar3;
          fVar9 = (float)(uVar8 % uVar2 >> 2) * fVar4;
          fStack_1c = fVar5 + fVar3;
          fStack_20 = fVar9 + fVar4;
        }
        if (iVar1 == 0) {
          pfVar7[-1] = fVar5;
          pfVar7[0xc] = fStack_20;
          *pfVar7 = fVar9;
          pfVar7[5] = fStack_1c;
          pfVar7[6] = fVar9;
          pfVar7[0xb] = fVar5;
LAB_00508890:
          pfVar7[0x11] = fStack_1c;
          pfVar7[0x12] = fStack_20;
        }
        else if (iVar1 == 1) {
          pfVar7[-1] = fStack_1c;
          pfVar7[6] = fStack_20;
          *pfVar7 = fVar9;
          pfVar7[0x12] = fStack_20;
          pfVar7[5] = fStack_1c;
          pfVar7[0xb] = fVar5;
          pfVar7[0xc] = fVar9;
          pfVar7[0x11] = fVar5;
        }
        else {
          *pfVar7 = fStack_20;
          if (iVar1 != 2) {
            pfVar7[6] = fVar9;
            pfVar7[-1] = fVar5;
            pfVar7[5] = fVar5;
            pfVar7[0xc] = fStack_20;
            pfVar7[0xb] = fStack_1c;
            fStack_20 = fVar9;
            goto LAB_00508890;
          }
          pfVar7[-1] = fStack_1c;
          pfVar7[5] = fVar5;
          pfVar7[6] = fStack_20;
          pfVar7[0x12] = fVar9;
          pfVar7[0xb] = fStack_1c;
          pfVar7[0xc] = fVar9;
          pfVar7[0x11] = fVar5;
        }
        uVar8 = uVar8 + 1;
        pfVar7 = pfVar7 + 0x18;
      } while (uVar8 < (uint)unaff_EDI[0x17]);
    }
    piStack_18 = piStack_18 + 0xb;
    iStack_c = iStack_c + -1;
    if (iStack_c == 0) {
      return;
    }
  } while( true );
}

