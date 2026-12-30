// FUN_0045cbc0 at 0045cbc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045cbc0(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  int iStack_20;
  undefined2 *puStack_1c;
  undefined2 *puStack_18;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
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
    iStack_20 = 1;
    do {
      FUN_004094b0();
      FUN_0059c000(&DAT_006eea20,iStack_20);
      if (puStack_1c != puStack_18) {
        *puStack_1c = 0;
        puStack_18 = puStack_1c;
      }
      FUN_0040abc0();
      FUN_0042e410();
      FUN_005aeea0(*(undefined4 *)(unaff_EDI + 0x14),&puStack_1c,(float)iStack_20,0,0,0xffffffff);
      if (puStack_1c != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
      iVar1 = SUB_0075dc74;
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < 7);
    *(undefined4 *)(unaff_EDI + 0x18) = 0xffffffff;
    iVar5 = *(int *)(unaff_EDI + 0x14);
    uVar4 = *(int *)(*(int *)(iVar1 + 100) + 0x68) - 1;
    if ((*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2) - 1U < uVar4) {
      uVar4 = 0;
    }
    fVar2 = (float)(int)uVar4;
    *(uint *)(iVar5 + 0x13c) = uVar4;
    if ((int)uVar4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar1 = *(int *)(iVar5 + 0x184);
    *(float *)(iVar5 + 0x148) = fVar2;
    if ((((iVar1 != 0) && (-1 < (int)uVar4)) &&
        ((int)uVar4 < *(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2)) &&
       (*(int *)(*(int *)(iVar5 + 0x11c) + uVar4 * 4) != 0)) {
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
         (iVar1 = *(int *)(unaff_EDI + 0x14), *(int *)(unaff_EDI + 0x18) != *(int *)(iVar1 + 0x13c))
         ) {
        *(undefined4 *)(unaff_EDI + 0x18) = *(undefined4 *)(iVar1 + 0x13c);
        iVar3 = SUB_0075dc74;
        *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x68) = *(int *)(iVar1 + 0x13c) + 1;
        *(int *)(*(int *)(iVar3 + 0x6c) + 0x50) = *(int *)(*(int *)(unaff_EDI + 0x14) + 0x13c) + 1;
        if (iVar5 == 0) {
          return;
        }
        if (*(int *)(iVar5 + 0xc) != 0) {
          thunk_FUN_01059c40();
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

