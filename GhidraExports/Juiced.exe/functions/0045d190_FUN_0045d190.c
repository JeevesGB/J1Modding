// FUN_0045d190 at 0045d190

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045d190(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  undefined2 *puStack_20;
  undefined2 *puStack_1c;
  int iStack_10;
  undefined4 local_4;
  
  iVar3 = 0;
  local_4 = DAT_0070374c;
  if (*(int *)(unaff_EDI + 0xc) != 0) {
    *(undefined4 *)(unaff_EDI + 0xc) = 0;
    FUN_005aeb60();
    iVar2 = *(int *)(unaff_EDI + 0x14);
    iVar1 = *(int *)(iVar2 + 0x34);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0;
    }
    *(undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x58) = 0;
    iVar2 = 1;
    do {
      FUN_004094b0();
      if (puStack_20 != puStack_1c) {
        *puStack_20 = 0;
        puStack_1c = puStack_20;
      }
      iStack_10 = iVar2 + iVar3;
      FUN_0059c000(&DAT_006eea20,iStack_10);
      FUN_0040abc0();
      FUN_0042e410();
      FUN_005aeea0(*(undefined4 *)(unaff_EDI + 0x14),&puStack_20,(float)iStack_10,0,0,0xffffffff);
      iVar3 = iVar3 + 1;
      if (puStack_20 != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
      iVar1 = SUB_0075dc74;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    *(undefined4 *)(unaff_EDI + 0x18) = 0xffffffff;
    if (*(float *)(*(int *)(iVar1 + 100) + 100) == 1.0) {
      iVar3 = *(int *)(unaff_EDI + 0x14);
      *(undefined4 *)(iVar3 + 0x13c) = 0;
      *(undefined4 *)(iVar3 + 0x148) = 0;
      if (((*(int *)(iVar3 + 0x184) != 0) &&
          (0 < (int)(*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU))) &&
         (**(int **)(iVar3 + 0x11c) != 0)) {
        FUN_005b4de0();
      }
    }
    else {
      FUN_005af510(0);
    }
    iVar3 = *(int *)(unaff_EDI + 0x24);
    if (iVar3 != 0) {
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      FUN_005b4e60();
    }
    if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
      FUN_004ea760();
    }
  }
  iVar2 = DAT_0075df6c;
  iVar3 = *(int *)(unaff_EDI + 0x14);
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) != 0) {
      if ((uint)(*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2) <= *(uint *)(iVar3 + 0x13c)
         ) {
        *(undefined4 *)(iVar3 + 0x13c) = 0;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x11c) + *(int *)(iVar3 + 0x13c) * 4);
      if ((iVar3 != 0) &&
         (iVar1 = *(int *)(*(int *)(unaff_EDI + 0x14) + 0x13c), *(int *)(unaff_EDI + 0x18) != iVar1)
         ) {
        *(int *)(unaff_EDI + 0x18) = iVar1;
        iVar1 = SUB_0075dc74;
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 100) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(*(int *)(iVar1 + 0x6c) + 0x60) = *(undefined4 *)(iVar3 + 0x24);
        if (iVar2 == 0) {
          return;
        }
        if (*(int *)(iVar2 + 0xc) != 0) {
          FUN_00424210(*(undefined4 *)(iVar3 + 0x24));
          thunk_FUN_0105a0a0();
          iVar2 = DAT_0075df6c;
        }
      }
    }
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0)) {
      FUN_005af510(1);
      *(undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x178) = 0;
    }
  }
  return;
}

