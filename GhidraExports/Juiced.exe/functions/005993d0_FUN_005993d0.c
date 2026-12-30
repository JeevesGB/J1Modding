// FUN_005993d0 at 005993d0

void FUN_005993d0(float param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (unaff_ESI[0x2a] - unaff_ESI[0x29] >> 2 != 0) {
    do {
      iVar2 = *(int *)(unaff_ESI[0x29] + uVar3 * 4);
      *(float *)(iVar2 + 4) = param_1 + *(float *)(iVar2 + 4);
      if (*(float *)(*(int *)(unaff_ESI[0x29] + uVar3 * 4) + 4) <= 2.0) {
LAB_005994aa:
        uVar3 = uVar3 + 1;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_ESI[0x29] + uVar3 * 4) + 4) = 0;
        iVar2 = *(int *)(unaff_ESI[0x29] + uVar3 * 4);
        (**(code **)(*unaff_ESI + 0x30))
                  (*(undefined4 *)(iVar2 + 0xc),iVar2 + 0x14,*(undefined4 *)(iVar2 + 0x10));
        piVar1 = (int *)(*(int *)(unaff_ESI[0x29] + uVar3 * 4) + 8);
        *piVar1 = *piVar1 + 1;
        if (*(uint *)(*(int *)(unaff_ESI[0x29] + uVar3 * 4) + 8) < 0x1e) goto LAB_005994aa;
        iVar2 = *(int *)(*(int *)(unaff_ESI[0x29] + uVar3 * 4) + 0xc);
        if (iVar2 != -1) {
          piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        FUN_005a3e80();
        *(undefined4 *)(unaff_ESI[0x29] + uVar3 * 4) = *(undefined4 *)(unaff_ESI[0x2a] + -4);
        unaff_ESI[0x2a] = unaff_ESI[0x2a] + -4;
      }
    } while (uVar3 < (uint)(unaff_ESI[0x2a] - unaff_ESI[0x29] >> 2));
  }
  return;
}

