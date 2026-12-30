// FUN_00560c40 at 00560c40

void FUN_00560c40(void)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  uint uVar8;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar7 = 0;
  if ((*(int *)(unaff_ESI + 0x454) != 0) &&
     (iVar4 = *(int *)(unaff_ESI + 0x5b4) - *(int *)(unaff_ESI + 0x5b0), iVar2 = iVar4 >> 0x1f,
     local_8 = 0, iVar4 / 0x14 + iVar2 != iVar2)) {
    local_10 = 0;
    do {
      iVar2 = *(int *)(unaff_ESI + 0x454);
      iVar6 = *(int *)(iVar2 + 0x78) - *(int *)(iVar2 + 0x74);
      iVar4 = iVar6 >> 0x1f;
      uVar8 = 0;
      bVar3 = true;
      if (iVar6 / 0x24 + iVar4 == iVar4) {
LAB_00560d37:
        iVar2 = *(int *)(iVar7 + 8 + *(int *)(unaff_ESI + 0x5b0));
        if (iVar2 != -1) {
          piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        iVar2 = *(int *)(iVar7 + 0xc + *(int *)(unaff_ESI + 0x5b0));
        if (iVar2 != -1) {
          piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        iVar2 = *(int *)(iVar7 + 0x10 + *(int *)(unaff_ESI + 0x5b0));
        if (iVar2 != -1) {
          piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        iVar2 = *(int *)(unaff_ESI + 0x5b4);
        puVar5 = (undefined4 *)(*(int *)(unaff_ESI + 0x5b0) + iVar7);
        *puVar5 = *(undefined4 *)(iVar2 + -0x14);
        puVar5[1] = *(undefined4 *)(iVar2 + -0x10);
        puVar5[2] = *(undefined4 *)(iVar2 + -0xc);
        puVar5[3] = *(undefined4 *)(iVar2 + -8);
        puVar5[4] = *(undefined4 *)(iVar2 + -4);
        *(int *)(unaff_ESI + 0x5b4) = *(int *)(unaff_ESI + 0x5b4) + -0x14;
      }
      else {
        local_c = 0;
        do {
          if (!bVar3) goto LAB_00560dca;
          if (uVar8 < (uint)((*(int *)(iVar2 + 0x78) - *(int *)(iVar2 + 0x74)) / 0x24)) {
            iVar7 = *(int *)(local_c + *(int *)(iVar2 + 0x74));
          }
          else {
            iVar7 = -3;
          }
          if (iVar7 == *(int *)(*(int *)(unaff_ESI + 0x5b0) + local_10)) {
            bVar3 = false;
          }
          local_c = local_c + 0x24;
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)((*(int *)(iVar2 + 0x78) - *(int *)(iVar2 + 0x74)) / 0x24));
        iVar7 = local_10;
        if (bVar3) goto LAB_00560d37;
LAB_00560dca:
        local_8 = local_8 + 1;
        iVar7 = local_10 + 0x14;
        local_10 = iVar7;
      }
    } while (local_8 < (uint)((*(int *)(unaff_ESI + 0x5b4) - *(int *)(unaff_ESI + 0x5b0)) / 0x14));
  }
  return;
}

