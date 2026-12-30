// FUN_00512580 at 00512580

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00512580(int param_1,int param_2)

{
  undefined4 ***pppuVar1;
  undefined4 ***pppuVar2;
  undefined4 **ppuVar3;
  undefined4 uVar4;
  undefined4 **ppuVar5;
  int iVar6;
  int *unaff_ESI;
  uint uVar7;
  undefined4 ***pppuVar8;
  undefined4 ***pppuStack_dc;
  undefined4 **ppuVar9;
  undefined4 ****appppuStack_cc [47];
  undefined4 **local_10 [2];
  int iStack_8;
  int iStack_4;
  
  uVar7 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0xc);
  if ((uVar7 != 0x10) && (uVar7 != 0x20)) {
    return 0;
  }
  pppuStack_dc = local_10;
  iVar6 = (**(code **)(*unaff_ESI + 0x20))();
  uVar4 = DAT_0075e0e4;
  if (iVar6 < 0) {
    local_10[0] = (undefined4 **)0x17;
  }
  appppuStack_cc[4] = (undefined4 ****)0x4d;
  appppuStack_cc[0x14] = (undefined4 ****)0x4d;
  appppuStack_cc[0x19] = (undefined4 ****)0x4d;
  appppuStack_cc[3] = (undefined4 ****)0x4b;
  appppuStack_cc[0x13] = (undefined4 ****)0x4b;
  appppuStack_cc[0x18] = (undefined4 ****)0x4b;
  appppuStack_cc[8] = (undefined4 ****)0x1;
  appppuStack_cc[10] = (undefined4 ****)0x1;
  appppuStack_cc[0x1b] = (undefined4 ****)0x1;
  appppuStack_cc[0x1d] = (undefined4 ****)0x1;
  appppuStack_cc[0x1f] = (undefined4 ****)0x1;
  appppuStack_cc[0x20] = (undefined4 ****)0x1;
  uVar7 = uVar7 >> 4;
  appppuStack_cc[1] = appppuStack_cc + 0x23;
  appppuStack_cc[2] = appppuStack_cc + 0xd;
  appppuStack_cc[0] = appppuStack_cc + 3;
  pppuStack_dc = *(undefined4 ****)(&stack0xffffff2c + uVar7 * 4);
  appppuStack_cc[0xd] = (undefined4 ****)0x16;
  appppuStack_cc[0x25] = (undefined4 ****)0x16;
  appppuStack_cc[0x26] = (undefined4 ****)0x16;
  ppuVar9 = (&pppuStack_dc)[uVar7];
  appppuStack_cc[0xe] = (undefined4 ****)0x23;
  appppuStack_cc[0xf] = (undefined4 ****)0x15;
  appppuStack_cc[0x10] = (undefined4 ****)0x21;
  appppuStack_cc[0x11] = (undefined4 ****)0x17;
  appppuStack_cc[0x12] = (undefined4 ****)0x0;
  appppuStack_cc[5] = (undefined4 ****)0x4f;
  appppuStack_cc[6] = (undefined4 ****)0x50;
  appppuStack_cc[7] = (undefined4 ****)0x0;
  appppuStack_cc[9] = (undefined4 ****)0x0;
  appppuStack_cc[0xb] = (undefined4 ****)0x0;
  appppuStack_cc[0xc] = (undefined4 ****)0x0;
  appppuStack_cc[0x23] = (undefined4 ****)0x17;
  appppuStack_cc[0x24] = (undefined4 ****)0x18;
  appppuStack_cc[0x27] = (undefined4 ****)0x23;
  appppuStack_cc[0x28] = (undefined4 ****)0x15;
  appppuStack_cc[0x29] = (undefined4 ****)0x21;
  appppuStack_cc[0x2a] = (undefined4 ****)0x17;
  appppuStack_cc[0x2b] = (undefined4 ****)0x0;
  appppuStack_cc[0x15] = (undefined4 ****)0x4f;
  appppuStack_cc[0x16] = (undefined4 ****)0x50;
  appppuStack_cc[0x17] = (undefined4 ****)0x49;
  appppuStack_cc[0x1a] = (undefined4 ****)0x0;
  appppuStack_cc[0x1c] = (undefined4 ****)0x0;
  appppuStack_cc[0x1e] = (undefined4 ****)0x0;
  appppuStack_cc[0x21] = (undefined4 ****)0x0;
  appppuStack_cc[0x22] = (undefined4 ****)0x0;
  if (*pppuStack_dc != (undefined4 **)0x0) {
    pppuVar2 = appppuStack_cc[uVar7];
    do {
      pppuVar8 = pppuVar2;
      ppuVar5 = *pppuVar2;
      ppuVar3 = DAT_00759ba0;
      while (DAT_00759ba0 = ppuVar5, DAT_00759ba0 != (undefined4 **)0x0) {
        if (*(int *)(iStack_8 + 0xc) != 0) {
          DAT_00759ba0 = local_10[0];
        }
        iVar6 = (**(code **)(*unaff_ESI + 0x24))();
        if ((-1 < iVar6) && (iVar6 = (**(code **)(*unaff_ESI + 0x28))(), -1 < iVar6)) {
          *(undefined4 ***)(iStack_4 + 8) = *pppuVar8;
          *(undefined4 ***)(iStack_4 + 0x28) = *pppuStack_dc;
          DAT_00718358 = (uint)(*ppuVar9 != (undefined4 *)0x0) * 4 + 2;
          DAT_0075e0e4 = uVar4;
          if ((*(int *)(iStack_8 + 0x44) != 0) &&
             (((iVar6 = (**(code **)(*unaff_ESI + 0x2c))(), -1 < iVar6 &&
               (iVar6 = (**(code **)(*unaff_ESI + 0x2c))(), -1 < iVar6)) &&
              (*(undefined4 ****)(iStack_8 + 0x44) != (undefined4 ***)0x0)))) {
            if (pppuVar2 < *(undefined4 ****)(iStack_8 + 0x44)) {
              *(undefined4 ****)(iStack_8 + 0x44) = pppuVar2;
            }
            *(undefined4 *)(iStack_4 + 0x10) = 1;
            *(int *)(iStack_4 + 0x14) = *(int *)(iStack_8 + 0x44) + -1;
          }
          (**(code **)(*unaff_ESI + 0x28))();
          (**(code **)(*unaff_ESI + 0x28))();
          return 1;
        }
        pppuVar1 = pppuVar8 + 1;
        pppuVar8 = pppuVar8 + 1;
        ppuVar3 = DAT_00759ba0;
        ppuVar5 = *pppuVar1;
      }
      ppuVar9 = ppuVar9 + 1;
      pppuStack_dc = pppuStack_dc + 1;
      DAT_00759ba0 = ppuVar3;
    } while (*pppuStack_dc != (undefined4 **)0x0);
  }
  return 0;
}

