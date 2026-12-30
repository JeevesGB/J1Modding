// FUN_00420ad0 at 00420ad0

/* WARNING: Removing unreachable block (ram,0x00420d45) */
/* WARNING: Removing unreachable block (ram,0x00420c5a) */
/* WARNING: Removing unreachable block (ram,0x00420b3a) */
/* WARNING: Removing unreachable block (ram,0x00420bee) */
/* WARNING: Removing unreachable block (ram,0x00420cca) */
/* WARNING: Removing unreachable block (ram,0x00420dbb) */

void FUN_00420ad0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006ee0b4;
  uVar7 = 0;
  if ((int)(unaff_EDI[3] - unaff_EDI[2]) >> 2 != 0) {
    do {
      puVar2 = *(undefined4 **)(unaff_EDI[2] + uVar7 * 4);
      puVar2[1] = puVar2[1] + -1;
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)(unaff_EDI[3] - unaff_EDI[2]) >> 2));
  }
  unaff_EDI[3] = unaff_EDI[2];
  uVar7 = 0;
  if ((int)(unaff_EDI[0x1d] - unaff_EDI[0x1c]) >> 2 != 0) {
    do {
      iVar5 = *(int *)(*(int *)(unaff_EDI[0x1c] + uVar7 * 4) + 8);
      puVar2 = *(undefined4 **)(iVar5 + 0xbc);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + -1;
        uVar3 = puVar2[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar2)(0);
          }
          else {
            (**(code **)*puVar2)(1);
          }
        }
      }
      *(undefined4 *)(iVar5 + 0xbc) = 0;
      puVar2 = *(undefined4 **)(unaff_EDI[0x1c] + uVar7 * 4);
      puVar2[1] = puVar2[1] + -1;
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)(unaff_EDI[0x1d] - unaff_EDI[0x1c]) >> 2));
  }
  unaff_EDI[0x1d] = unaff_EDI[0x1c];
  uVar7 = 0;
  if ((int)(unaff_EDI[7] - unaff_EDI[6]) >> 2 != 0) {
    do {
      puVar2 = *(undefined4 **)(unaff_EDI[6] + uVar7 * 4);
      puVar2[1] = puVar2[1] + -1;
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)(unaff_EDI[7] - unaff_EDI[6]) >> 2));
  }
  unaff_EDI[7] = unaff_EDI[6];
  uVar7 = 0;
  if ((int)(unaff_EDI[0xb] - unaff_EDI[10]) >> 2 != 0) {
    do {
      puVar2 = *(undefined4 **)(unaff_EDI[10] + uVar7 * 4);
      puVar2[1] = puVar2[1] + -1;
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)(unaff_EDI[0xb] - unaff_EDI[10]) >> 2));
  }
  unaff_EDI[0xb] = unaff_EDI[10];
  uVar7 = 0;
  if ((int)(unaff_EDI[0xf] - unaff_EDI[0xe]) >> 2 != 0) {
    do {
      iVar5 = *(int *)(unaff_EDI[0xe] + uVar7 * 4);
      iVar6 = *(int *)(*(int *)(iVar5 + 4) + 4);
      piVar1 = (int *)(iVar6 + 8 + iVar5);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar6 + 4 + iVar5);
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)(unaff_EDI[0xf] - unaff_EDI[0xe]) >> 2));
  }
  unaff_EDI[0xf] = unaff_EDI[0xe];
  uVar7 = 0;
  if ((int)(unaff_EDI[0x13] - unaff_EDI[0x12]) >> 2 != 0) {
    do {
      iVar5 = *(int *)(unaff_EDI[0x12] + uVar7 * 4);
      iVar6 = *(int *)(*(int *)(iVar5 + 4) + 4);
      piVar1 = (int *)(iVar6 + 8 + iVar5);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar6 + 4 + iVar5);
      uVar3 = puVar2[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((int)(unaff_EDI[0x13] - unaff_EDI[0x12]) >> 2));
  }
  unaff_EDI[0x13] = unaff_EDI[0x12];
  iVar5 = *(int *)(unaff_EDI[0x19] + 8);
  if (iVar5 != unaff_EDI[0x19]) {
    do {
      puVar2 = *(undefined4 **)(iVar5 + 0x14);
      puVar2[1] = puVar2[1] + -1;
      uVar7 = puVar2[1];
      if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
        if ((int)uVar7 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      iVar6 = *(int *)(iVar5 + 0xc);
      if (iVar6 == 0) {
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar5 == *(int *)(iVar6 + 0xc)) {
          do {
            iVar5 = iVar6;
            iVar6 = *(int *)(iVar5 + 4);
          } while (iVar5 == *(int *)(iVar6 + 0xc));
        }
        if (*(int *)(iVar5 + 0xc) != iVar6) {
          iVar5 = iVar6;
        }
      }
      else {
        for (iVar4 = *(int *)(iVar6 + 8); iVar5 = iVar6, iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
          iVar6 = iVar4;
        }
      }
    } while (iVar5 != unaff_EDI[0x19]);
  }
  func_0x004b0050();
  DAT_0075dcbc = 0;
  if (unaff_EDI[0x1c] != 0) {
    FUN_0059ade0();
  }
  func_0x00422d50();
  if (unaff_EDI[0x12] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[0xe] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[10] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[6] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EDI[2] != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

