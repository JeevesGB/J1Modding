// FUN_004aa675 at 004aa675

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004aa675(int param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *unaff_ESI;
  int local_28;
  int local_20 [4];
  int local_10;
  
  if (**(int **)(in_EAX + 0x6c) == 2) {
    param_1 = 3;
  }
  unaff_ESI[4] = 1;
  if (*(int *)(*(int *)(in_EAX + 0x6c) + 4) == 4) {
    unaff_ESI[6] = (int)(float)(param_1 * 0x3c);
  }
  else {
    unaff_ESI[6] = 0x476a6000;
  }
  iVar6 = 0;
  unaff_ESI[7] = 0x41200000;
  unaff_ESI[0xf] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = -0x40800000;
  unaff_ESI[9] = 0;
  unaff_ESI[0xf0] = 0;
  unaff_ESI[0xfb] = 1;
  unaff_ESI[0xfc] = 1;
  unaff_ESI[0xfd] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x10e] = 0;
  unaff_ESI[0x10d] = 0;
  unaff_ESI[0x10c] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[8] = 0x3c88ce70;
  unaff_ESI[0x10] = 0x3f800000;
  unaff_ESI[0xff] = 0x3f800000;
  unaff_ESI[0x100] = 0x3f800000;
  unaff_ESI[0xf3] = 0;
  unaff_ESI[0xf7] = 0;
  unaff_ESI[0xf4] = 0;
  unaff_ESI[0xf8] = 0;
  unaff_ESI[0xf5] = 0;
  unaff_ESI[0xf9] = 0;
  unaff_ESI[0xf6] = 0;
  unaff_ESI[0xfa] = 0;
  DAT_007178ec = 0;
  unaff_ESI[0x102] = 0;
  DAT_0071790c = 0;
  unaff_ESI[0x103] = 0;
  _DAT_0071792c = 0;
  unaff_ESI[0x104] = 0;
  _DAT_0071794c = 0;
  unaff_ESI[0x105] = 0;
  _DAT_0071796c = 0;
  unaff_ESI[0x106] = 0;
  _DAT_0071798c = 0;
  unaff_ESI[0x107] = 0;
  _DAT_007179ac = 0;
  unaff_ESI[0x108] = 0;
  _DAT_007179cc = 0;
  piVar5 = unaff_ESI + 0x84;
  unaff_ESI[0x109] = 0;
  _DAT_007179ec = 0;
  iVar2 = 0;
  unaff_ESI[0x10a] = 0;
  piVar3 = piVar5;
  for (iVar4 = 0x6c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  do {
    *piVar5 = iVar2;
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 6;
  } while (iVar2 < 0x12);
  piVar5 = unaff_ESI + 0x15;
  iVar2 = 8;
  while( true ) {
    piVar5[-1] = 0;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar3 = (int *)FUN_00409370();
    if (piVar3 != piVar5 + 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (local_20[0] != 0) {
      FUN_0059ade0();
    }
    piVar3 = (int *)FUN_00409370();
    if (piVar3 != piVar5 + 6) break;
    if (local_10 != 0) {
      FUN_0059ade0();
    }
    piVar5 = piVar5 + 0xe;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      if (DAT_0075df6c != 0) {
        piVar5 = unaff_ESI + 0x10f;
        local_28 = 6;
        do {
          *piVar5 = 0;
          fVar1 = (float)unaff_ESI[0xc];
          iVar2 = thunk_FUN_0105de20(0xffffffff);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 0xe8) = (int)ROUND(fVar1);
            local_20[0] = CONCAT31(local_20[0]._1_3_,0x19);
            local_20[1] = 0;
            local_20[2] = (int)ROUND(fVar1);
            FUN_00598f30(0xfffffffe,local_20,0xc,0);
          }
          piVar5 = piVar5 + 1;
          local_28 = local_28 + -1;
        } while (local_28 != 0);
      }
      unaff_ESI[0x115] = 0;
      unaff_ESI[0x116] = 0;
      unaff_ESI[0x117] = 0;
      if (0 < (int)(unaff_ESI[1] - *unaff_ESI & 0xfffffffcU)) {
        do {
          FUN_004b1450();
          iVar6 = iVar6 + 1;
        } while (iVar6 < unaff_ESI[1] - *unaff_ESI >> 2);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

