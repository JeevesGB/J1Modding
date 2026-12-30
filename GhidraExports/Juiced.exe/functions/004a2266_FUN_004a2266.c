// FUN_004a2266 at 004a2266

void FUN_004a2266(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int iVar4;
  uint uVar5;
  int iStack0000000c;
  
  *(undefined2 *)(unaff_ESI[4] + 0x78) = 2;
  *(undefined2 *)(unaff_ESI[5] + 0x78) = 3;
  *(undefined2 *)(unaff_ESI[6] + 0x78) = 4;
  *(undefined2 *)(unaff_ESI[7] + 0x78) = 5;
  *(undefined2 *)(unaff_ESI[8] + 0x78) = 6;
  *(undefined2 *)(unaff_ESI[9] + 0x78) = 7;
  *(undefined2 *)(unaff_ESI[10] + 0x78) = 8;
  FUN_004a4180(unaff_ESI);
  FUN_00489890();
  FUN_00489a00("CMSPlayersCrewCollection.txt");
  FUN_0048ef20(**(undefined4 **)unaff_ESI[0x21],unaff_EBP,0xffffffff);
  piVar2 = (int *)unaff_ESI[0x21];
  iVar4 = *piVar2;
  if (iVar4 != piVar2[1]) {
    do {
      FUN_0048e500();
      iVar4 = iVar4 + 4;
    } while (iVar4 != piVar2[1]);
  }
  piVar2 = (int *)unaff_ESI[0x21];
  uVar5 = 0;
  if (piVar2[1] - *piVar2 >> 2 != 0) {
    do {
      piVar2 = (int *)(*(int *)(*piVar2 + uVar5 * 4) + 0xb4);
      if (*piVar2 == unaff_EBP) {
        FUN_00555b50(piVar2);
      }
      piVar2 = (int *)unaff_ESI[0x21];
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(piVar2[1] - *piVar2 >> 2));
  }
  piVar2 = unaff_ESI + 2;
  iVar4 = 9;
  do {
    *(undefined1 *)(*piVar2 + 0x1a7) = 0x80;
    *(undefined1 *)(*piVar2 + 0x1a6) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1a5) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1a4) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1ab) = 0x80;
    *(undefined1 *)(*piVar2 + 0x1aa) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1a9) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1a8) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1af) = 0x80;
    *(undefined1 *)(*piVar2 + 0x1ae) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1ad) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1ac) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1b3) = 0x80;
    *(undefined1 *)(*piVar2 + 0x1b2) = 0xff;
    *(undefined1 *)(*piVar2 + 0x1b1) = 0xff;
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
    *(undefined1 *)(iVar1 + 0x1b0) = 0xff;
  } while (iVar4 != 0);
  iStack0000000c = 9;
  do {
    FUN_004a7180();
    iStack0000000c = iStack0000000c + -1;
  } while (iStack0000000c != 0);
  uVar5 = 0;
  puVar3 = unaff_ESI + 0x11;
  do {
    *(uint *)*puVar3 = uVar5;
    FUN_004a9c20();
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 4);
  FUN_004a7590();
  FUN_004b75a0();
  FUN_004b2b60(*unaff_ESI);
  piVar2 = (int *)unaff_ESI[0x1b];
  piVar2[0x17] = unaff_EBP;
  piVar2[0x18] = unaff_EBP;
  piVar2[0x19] = unaff_EBP;
  piVar2[0x1a] = unaff_EBP;
  piVar2[0x1b] = unaff_EBP;
  piVar2[0x1c] = unaff_EBP;
  piVar2[0x1d] = unaff_EBP;
  piVar2[0x1e] = unaff_EBP;
  piVar2[0x1f] = unaff_EBP;
  piVar2[0x20] = unaff_EBP;
  *piVar2 = unaff_EBP;
  piVar2[1] = unaff_EBP;
  piVar2[3] = unaff_EBP;
  piVar2[6] = unaff_EBP;
  FUN_004b4b20();
  thunk_FUN_00406a7f();
  if (**(int **)(SUB_0075dc74 + 0x7c) == unaff_EBP) {
    FUN_004a31f0(unaff_ESI);
  }
  thunk_FUN_0105e5e0();
  piVar2 = (int *)unaff_ESI[0x1e];
  piVar2[9] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  piVar2[0x12] = 0;
  piVar2[0x13] = 0;
  piVar2[0x14] = 0;
  piVar2[0x15] = 0;
  *(undefined2 *)(piVar2 + 0x16) = 0;
  *piVar2 = unaff_EBP;
  piVar2[1] = unaff_EBP;
  piVar2[2] = unaff_EBP;
  piVar2[3] = unaff_EBP;
  piVar2[4] = unaff_EBP;
  piVar2[0x18] = unaff_EBP;
  piVar2[8] = unaff_EBP;
  piVar2[6] = 0xd;
  piVar2[7] = 0xd;
  puVar3 = (undefined4 *)unaff_ESI[0x1f];
  puVar3[0x1c2] = unaff_EBP;
  for (iVar4 = 0x1c2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  thunk_FUN_0040d9de();
  *(undefined4 *)(unaff_ESI[0xb] + 0xf88) = 1;
  return;
}

