// FUN_004ab700 at 004ab700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ab700(float param_1,int param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (0.0 < *(float *)(in_EAX + 0x14)) {
    *(float *)(in_EAX + 0x14) =
         *(float *)(in_EAX + 0x14) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    return;
  }
  if ((param_2 == *(int *)(in_EAX + 0x3c0)) && (_DAT_007245c4 <= param_1)) {
    if (param_1 <= 3000.0) {
      if (2000.0 < param_1) {
        FUN_00429ef0(0x40000000,3,0);
        *(int *)(in_EAX + 0x3ec) = *(int *)(in_EAX + 0x3ec) + -10;
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
        *(int *)(in_EAX + 0x3ec) = *(int *)(in_EAX + 0x3ec) + -5;
      }
    }
    else {
      FUN_00429ef0(0x40a00000,3,0);
      *(int *)(in_EAX + 0x3ec) = *(int *)(in_EAX + 0x3ec) + -0xf;
      iVar3 = 2;
    }
    if (*(int *)(in_EAX + 0x3ec) < 1) {
      *(undefined4 *)(in_EAX + 0x3ec) = 1;
    }
    *(undefined4 *)(in_EAX + 0x4c) = 0;
    *(undefined4 *)(in_EAX + 0x28) = 0;
    *(undefined4 *)(in_EAX + 0x50) = 0;
    *(undefined4 *)(in_EAX + 0x54) = 0;
    *(undefined4 *)(in_EAX + 0x58) = 0;
    *(undefined4 *)(in_EAX + 0x88) = 0;
    *(undefined4 *)(in_EAX + 0x8c) = 0;
    *(undefined4 *)(in_EAX + 0x90) = 0;
    *(undefined4 *)(in_EAX + 0xc0) = 0;
    *(undefined4 *)(in_EAX + 0xc4) = 0;
    *(undefined4 *)(in_EAX + 200) = 0;
    *(undefined4 *)(in_EAX + 0xf8) = 0;
    *(undefined4 *)(in_EAX + 0xfc) = 0;
    *(undefined4 *)(in_EAX + 0x100) = 0;
    *(undefined4 *)(in_EAX + 0x130) = 0;
    *(undefined4 *)(in_EAX + 0x134) = 0;
    *(undefined4 *)(in_EAX + 0x138) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    *(undefined4 *)(in_EAX + 0x16c) = 0;
    *(undefined4 *)(in_EAX + 0x170) = 0;
    *(undefined4 *)(in_EAX + 0x1a0) = 0;
    *(undefined4 *)(in_EAX + 0x1a4) = 0;
    *(undefined4 *)(in_EAX + 0x1a8) = 0;
    *(undefined4 *)(in_EAX + 0x1d8) = 0;
    *(undefined4 *)(in_EAX + 0x1dc) = 0;
    *(undefined4 *)(in_EAX + 0x1e0) = 0;
    *(undefined4 *)(in_EAX + 0x3cc) = 0;
    *(undefined4 *)(in_EAX + 0x3d0) = 0;
    *(undefined4 *)(in_EAX + 0x3d4) = 0;
    *(undefined4 *)(in_EAX + 0x3d8) = 0;
    puVar1 = (undefined4 *)(in_EAX + 0x220);
    iVar2 = 0x12;
    do {
      puVar1[-3] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 6;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(undefined4 *)(in_EAX + 0x434) = 0;
    *(undefined4 *)(in_EAX + 0x204) = 0;
    *(undefined4 *)(in_EAX + 0x20c) = 0x40200000;
    *(undefined4 *)(in_EAX + 0x1e0) = 0;
    *(undefined4 *)(in_EAX + 0x1dc) = 0x11;
    *(undefined4 *)(in_EAX + 0x1d8) = 1;
    if (&DAT_0075ffb0 + iVar3 * 0x10 == (undefined *)(in_EAX + 0x1e4)) {
      FUN_0040b0ca();
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  return;
}

