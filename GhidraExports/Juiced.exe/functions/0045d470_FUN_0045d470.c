// FUN_0045d470 at 0045d470

void FUN_0045d470(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EDI;
  undefined4 *puVar6;
  float fVar7;
  int iStack_4;
  
  if (*(int *)(unaff_EDI + 0xc) != 0) {
    *(undefined4 *)(unaff_EDI + 0xc) = 0;
    FUN_005aeb60();
    iVar1 = *(int *)(unaff_EDI + 0x14);
    iVar5 = *(int *)(iVar1 + 0x34);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x58) = 0;
    }
    *(undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x58) = 0;
    iStack_4 = 1;
    do {
      if (iStack_4 == 2) {
        fVar7 = 2.0;
        puVar6 = &DAT_0075ed0c;
LAB_0045d50e:
        uVar4 = *(undefined4 *)(unaff_EDI + 0x14);
      }
      else if (iStack_4 == 3) {
        uVar4 = *(undefined4 *)(unaff_EDI + 0x14);
        fVar7 = 3.0;
        puVar6 = &DAT_0075ed1c;
      }
      else {
        if (iStack_4 != 4) {
          fVar7 = (float)iStack_4;
          puVar6 = &DAT_0075ecfc;
          goto LAB_0045d50e;
        }
        uVar4 = *(undefined4 *)(unaff_EDI + 0x14);
        fVar7 = 4.0;
        puVar6 = &DAT_0075ed2c;
      }
      FUN_005aeea0(uVar4,puVar6,fVar7,0,0,0xffffffff);
      iVar1 = SUB_0075dc74;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < 5);
    iVar5 = *(int *)(unaff_EDI + 0x14);
    *(undefined4 *)(unaff_EDI + 0x18) = 0xffffffff;
    uVar3 = *(int *)(*(int *)(iVar1 + 100) + 0xdc) - 1;
    if ((*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2) - 1U < uVar3) {
      uVar3 = 0;
    }
    fVar7 = (float)(int)uVar3;
    *(uint *)(iVar5 + 0x13c) = uVar3;
    if ((int)uVar3 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    iVar1 = *(int *)(iVar5 + 0x184);
    *(float *)(iVar5 + 0x148) = fVar7;
    if ((((iVar1 != 0) && (-1 < (int)uVar3)) &&
        ((int)uVar3 < *(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2)) &&
       (*(int *)(*(int *)(iVar5 + 0x11c) + uVar3 * 4) != 0)) {
      FUN_005b2390();
      iVar1 = *(int *)(iVar1 + 0x108);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
      }
      FUN_005b4e60();
    }
    iVar1 = *(int *)(unaff_EDI + 0x24);
    if (iVar1 != 0) {
      FUN_005b2390();
      iVar1 = *(int *)(iVar1 + 0x108);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
      }
      FUN_005b4e60();
    }
    if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
      FUN_004ea760();
    }
  }
  iVar5 = DAT_0075df6c;
  iVar1 = *(int *)(unaff_EDI + 0x14);
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) & 0xfffffffcU) != 0) {
      if ((uint)(*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2) <= *(uint *)(iVar1 + 0x13c)
         ) {
        *(undefined4 *)(iVar1 + 0x13c) = 0;
      }
      if ((*(int *)(*(int *)(iVar1 + 0x11c) + *(int *)(iVar1 + 0x13c) * 4) != 0) &&
         (iVar1 = *(int *)(*(int *)(unaff_EDI + 0x14) + 0x13c), *(int *)(unaff_EDI + 0x18) != iVar1)
         ) {
        *(int *)(unaff_EDI + 0x18) = iVar1;
        iVar2 = SUB_0075dc74;
        if (iVar1 == 1) {
          uVar4 = 2;
        }
        else if (iVar1 == 2) {
          uVar4 = 3;
        }
        else if (iVar1 == 3) {
          uVar4 = 4;
        }
        else {
          uVar4 = 1;
        }
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x6c) = uVar4;
        *(undefined4 *)(*(int *)(iVar2 + 100) + 0xdc) = uVar4;
        if (iVar5 == 0) {
          return;
        }
        if (*(int *)(iVar5 + 0xc) != 0) {
          thunk_FUN_0105ee80();
          iVar5 = DAT_0075df6c;
        }
      }
    }
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 0)) {
      FUN_005af510(1);
      *(undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x178) = 0;
    }
  }
  return;
}

