// FUN_004e13b0 at 004e13b0

void FUN_004e13b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int unaff_EBX;
  bool bVar7;
  bool bVar8;
  
  piVar1 = *(int **)(DAT_00727c20 + 0x84);
  iVar5 = piVar1[1] - *piVar1 >> 2;
  if (iVar5 != 0) {
    uVar3 = 0;
    if (iVar5 != 0) {
      puVar6 = (uint *)(unaff_EBX + 0x10);
      do {
        *puVar6 = uVar3;
        uVar3 = uVar3 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar3 < (uint)(piVar1[1] - *piVar1 >> 2));
    }
    iVar5 = *piVar1;
    uVar3 = 0;
    if (piVar1[1] - iVar5 >> 2 != 1) {
      do {
        iVar4 = *(int *)(iVar5 + *(int *)(unaff_EBX + 0x10 + uVar3 * 4) * 4);
        iVar5 = *(int *)(iVar5 + *(int *)(unaff_EBX + 0x14 + uVar3 * 4) * 4);
        switch(*(undefined4 *)(unaff_EBX + 0xc)) {
        case 0:
          if (*(float *)(iVar5 + 0x88) <= *(float *)(iVar4 + 0x88)) goto switchD_004e141c_default;
          goto LAB_004e1502;
        case 1:
          iVar5 = FUN_0048d6a0();
          iVar4 = FUN_0048d6a0();
          bVar8 = SBORROW4(iVar4,iVar5);
          bVar7 = iVar4 - iVar5 < 0;
          break;
        case 2:
          if (*(float *)(iVar4 + 0xa8) < *(float *)(iVar5 + 0xa8)) goto LAB_004e1502;
          goto switchD_004e141c_default;
        case 3:
          if (*(float *)(iVar4 + 0xac) < *(float *)(iVar5 + 0xac)) goto LAB_004e1502;
          goto switchD_004e141c_default;
        case 4:
          if (*(float *)(iVar4 + 0xac) - *(float *)(iVar4 + 0xa8) <
              *(float *)(iVar5 + 0xac) - *(float *)(iVar5 + 0xa8)) goto LAB_004e1502;
          goto switchD_004e141c_default;
        case 5:
          bVar8 = SBORROW2(*(short *)(iVar4 + 0xa6),*(short *)(iVar5 + 0xa6));
          bVar7 = (short)(*(short *)(iVar4 + 0xa6) - *(short *)(iVar5 + 0xa6)) < 0;
          break;
        case 6:
          bVar8 = SBORROW2(*(short *)(iVar4 + 0x9c),*(short *)(iVar5 + 0x9c));
          bVar7 = (short)(*(short *)(iVar4 + 0x9c) - *(short *)(iVar5 + 0x9c)) < 0;
          break;
        case 7:
          bVar8 = SBORROW2(*(short *)(iVar4 + 0x98),*(short *)(iVar5 + 0x98));
          bVar7 = (short)(*(short *)(iVar4 + 0x98) - *(short *)(iVar5 + 0x98)) < 0;
          break;
        case 8:
          bVar8 = SBORROW2(*(short *)(iVar4 + 0xa0),*(short *)(iVar5 + 0xa0));
          bVar7 = (short)(*(short *)(iVar4 + 0xa0) - *(short *)(iVar5 + 0xa0)) < 0;
          break;
        case 9:
          bVar8 = SBORROW2(*(short *)(iVar4 + 0xa2),*(short *)(iVar5 + 0xa2));
          bVar7 = (short)(*(short *)(iVar4 + 0xa2) - *(short *)(iVar5 + 0xa2)) < 0;
          break;
        default:
          goto switchD_004e141c_default;
        }
        if (bVar8 != bVar7) {
LAB_004e1502:
          uVar2 = *(undefined4 *)(unaff_EBX + 0x10 + uVar3 * 4);
          *(undefined4 *)(unaff_EBX + 0x10 + uVar3 * 4) =
               *(undefined4 *)(unaff_EBX + 0x14 + uVar3 * 4);
          *(undefined4 *)(unaff_EBX + 0x14 + uVar3 * 4) = uVar2;
          uVar3 = 0xffffffff;
        }
switchD_004e141c_default:
        iVar5 = *piVar1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (piVar1[1] - iVar5 >> 2) - 1U);
    }
  }
  return;
}

