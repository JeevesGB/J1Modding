// FUN_004b7070 at 004b7070

void FUN_004b7070(void)

{
  short sVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  
  iVar4 = SUB_0075dc74;
  iVar5 = DAT_00727c20;
  iVar2 = *(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x1c);
  if ((iVar2 == 7) && (in_EAX == 0)) {
    in_EAX = 1;
  }
  if ((iVar2 == 9) && (in_EAX == 1)) {
    in_EAX = 2;
  }
  if ((((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) & 0xfffffffcU) != 0)
     || (in_EAX != 1)) {
    if (in_EAX == 0) {
      if (iVar2 == 9) {
        iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + unaff_EDI[0x20d] * 4);
        if (DAT_007689f8 != DAT_007689fc) {
          *DAT_007689f8 = 0;
          DAT_007689fc = DAT_007689f8;
        }
        FUN_00429880((&DAT_007600b0)
                     [*(int *)(iVar2 + 0x2dc + *(int *)(*(int *)(iVar5 + 0x78) + 0x6c) * 0x1c) * 4])
        ;
        thunk_FUN_0106a1b0((int)*(short *)(iVar2 + 0x78),&DAT_007689f8,&DAT_0075fd00,0,0);
        unaff_EDI[999] = iVar2;
        return;
      }
      iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + unaff_EDI[0x20d] * 4);
      puVar7 = &DAT_007689f8;
      piVar6 = (int *)(iVar2 + 0x2f0);
      do {
        if ((undefined2 *)*puVar7 != (undefined2 *)puVar7[1]) {
          *(undefined2 *)*puVar7 = 0;
          puVar7[1] = *puVar7;
        }
        FUN_00429880((&DAT_007600b0)[piVar6[-5] * 4]);
        if (*piVar6 != 0) {
          FUN_0040abc0();
        }
        puVar7 = puVar7 + 4;
        piVar6 = piVar6 + 7;
      } while ((int)puVar7 < 0x768a28);
      sVar1 = *(short *)(iVar2 + 0x78);
      unaff_EDI[0x202] = 9;
      unaff_EDI[0x203] = 0x15;
      unaff_EDI[0x204] = (int)sVar1;
      if (unaff_EDI == (undefined4 *)0x75f61c) {
        iRam007605b8 = iVar2;
        DAT_0075fe40 = &DAT_007689f8;
        puRam0075fe44 = &DAT_00768a08;
        puRam0075fe48 = &DAT_00768a18;
        puRam0075fe4c = &DAT_0075fd00;
        uRam0075fe54 = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (in_EAX == 1) {
      iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + unaff_EDI[0x20d] * 4);
      if (((*(int *)(iVar2 + 0x5c) != 0) && (*(int *)(iVar2 + 0x2d0) < 3)) &&
         (piVar6 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84),
         (uint)(piVar6[1] - *piVar6 >> 2) < 0x37)) {
        thunk_FUN_0105f1a0(unaff_EDI + 5,unaff_EDI + 4);
        FUN_004a2ec0(*(undefined4 *)(iVar4 + 0x80),unaff_EDI[5]);
        thunk_FUN_0106a1b0(unaff_EDI[0x20d],&DAT_0075fd00,0,0,0);
        unaff_EDI[3] = 1;
        return;
      }
      unaff_EDI[0x204] = unaff_EDI[0x20d];
      unaff_EDI[0x202] = 0xb;
      unaff_EDI[0x203] = 7;
      if (unaff_EDI == (undefined4 *)0x75f5ec) {
        uRam0075fe14 = 0;
        uRam0075fe18 = 0;
        uRam0075fe1c = 0;
        uRam0075fe24 = 0;
        DAT_0075fe10 = &DAT_0075fd00;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (in_EAX != 2) {
      return;
    }
  }
  *unaff_EDI = 0;
  iVar5 = _rand();
  iVar2 = SUB_0075dc74;
  fVar3 = (float)iVar5;
  if (iVar5 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  unaff_EDI[1] = fVar3 * 0.0003051851 + 5.0;
  if (*(int *)(iVar2 + 0x4c) != 0) {
    FUN_0040b5d0();
  }
  unaff_EDI[999] = 0;
  unaff_EDI[1000] = 0;
  return;
}

