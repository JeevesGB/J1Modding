// FUN_005069d0 at 005069d0

void FUN_005069d0(void)

{
  undefined1 *puVar1;
  int unaff_EBX;
  int iVar2;
  int unaff_ESI;
  
  puVar1 = (undefined1 *)(unaff_ESI + 4);
  iVar2 = 0x40;
  do {
    *puVar1 = puVar1[unaff_EBX - unaff_ESI];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(unaff_ESI + 0x44);
  iVar2 = 0x40;
  do {
    *puVar1 = puVar1[unaff_EBX - unaff_ESI];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(unaff_ESI + 0x84) = *(undefined4 *)(unaff_EBX + 0x84);
  *(undefined4 *)(unaff_ESI + 0x88) = *(undefined4 *)(unaff_EBX + 0x88);
  *(undefined4 *)(unaff_ESI + 0x8c) = *(undefined4 *)(unaff_EBX + 0x8c);
  *(undefined4 *)(unaff_ESI + 0x90) = *(undefined4 *)(unaff_EBX + 0x90);
  *(undefined4 *)(unaff_ESI + 0x94) = *(undefined4 *)(unaff_EBX + 0x94);
  *(undefined4 *)(unaff_ESI + 0x98) = *(undefined4 *)(unaff_EBX + 0x98);
  *(undefined4 *)(unaff_ESI + 0x9c) = *(undefined4 *)(unaff_EBX + 0x9c);
  *(undefined4 *)(unaff_ESI + 0xa0) = *(undefined4 *)(unaff_EBX + 0xa0);
  *(undefined4 *)(unaff_ESI + 0xa4) = *(undefined4 *)(unaff_EBX + 0xa4);
  *(undefined4 *)(unaff_ESI + 0xa8) = *(undefined4 *)(unaff_EBX + 0xa8);
  *(undefined4 *)(unaff_ESI + 0xac) = *(undefined4 *)(unaff_EBX + 0xac);
  *(undefined4 *)(unaff_ESI + 0xb0) = *(undefined4 *)(unaff_EBX + 0xb0);
  *(undefined4 *)(unaff_ESI + 0xb4) = *(undefined4 *)(unaff_EBX + 0xb4);
  *(undefined4 *)(unaff_ESI + 0xb8) = *(undefined4 *)(unaff_EBX + 0xb8);
  *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(unaff_EBX + 0xbc);
  *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_EBX + 0xc0);
  *(undefined4 *)(unaff_ESI + 0xc4) = *(undefined4 *)(unaff_EBX + 0xc4);
  *(undefined4 *)(unaff_ESI + 200) = *(undefined4 *)(unaff_EBX + 200);
  *(undefined4 *)(unaff_ESI + 0xcc) = *(undefined4 *)(unaff_EBX + 0xcc);
  *(undefined4 *)(unaff_ESI + 0xd0) = *(undefined4 *)(unaff_EBX + 0xd0);
  *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_EBX + 0xd4);
  *(undefined4 *)(unaff_ESI + 0xd8) = *(undefined4 *)(unaff_EBX + 0xd8);
  *(undefined4 *)(unaff_ESI + 0xdc) = *(undefined4 *)(unaff_EBX + 0xdc);
  *(undefined4 *)(unaff_ESI + 0xe0) = *(undefined4 *)(unaff_EBX + 0xe0);
  *(undefined4 *)(unaff_ESI + 0xe4) = *(undefined4 *)(unaff_EBX + 0xe4);
  *(undefined4 *)(unaff_ESI + 0xe8) = *(undefined4 *)(unaff_EBX + 0xe8);
  *(undefined4 *)(unaff_ESI + 0xec) = *(undefined4 *)(unaff_EBX + 0xec);
  *(undefined4 *)(unaff_ESI + 0xf0) = *(undefined4 *)(unaff_EBX + 0xf0);
  *(undefined4 *)(unaff_ESI + 0xf4) = *(undefined4 *)(unaff_EBX + 0xf4);
  *(undefined4 *)(unaff_ESI + 0xf8) = *(undefined4 *)(unaff_EBX + 0xf8);
  *(undefined4 *)(unaff_ESI + 0xfc) = *(undefined4 *)(unaff_EBX + 0xfc);
  *(undefined4 *)(unaff_ESI + 0x100) = *(undefined4 *)(unaff_EBX + 0x100);
  *(undefined4 *)(unaff_ESI + 0x104) = *(undefined4 *)(unaff_EBX + 0x104);
  *(undefined4 *)(unaff_ESI + 0x108) = *(undefined4 *)(unaff_EBX + 0x108);
  *(undefined4 *)(unaff_ESI + 0x10c) = *(undefined4 *)(unaff_EBX + 0x10c);
  *(undefined4 *)(unaff_ESI + 0x110) = *(undefined4 *)(unaff_EBX + 0x110);
  *(undefined4 *)(unaff_ESI + 0x114) = *(undefined4 *)(unaff_EBX + 0x114);
  *(undefined4 *)(unaff_ESI + 0x118) = *(undefined4 *)(unaff_EBX + 0x118);
  *(undefined4 *)(unaff_ESI + 0x11c) = *(undefined4 *)(unaff_EBX + 0x11c);
  *(undefined4 *)(unaff_ESI + 0x120) = *(undefined4 *)(unaff_EBX + 0x120);
  *(undefined4 *)(unaff_ESI + 0x124) = *(undefined4 *)(unaff_EBX + 0x124);
  *(undefined4 *)(unaff_ESI + 0x128) = *(undefined4 *)(unaff_EBX + 0x128);
  *(undefined4 *)(unaff_ESI + 300) = *(undefined4 *)(unaff_EBX + 300);
  *(undefined4 *)(unaff_ESI + 0x130) = *(undefined4 *)(unaff_EBX + 0x130);
  *(undefined4 *)(unaff_ESI + 0x134) = *(undefined4 *)(unaff_EBX + 0x134);
  *(undefined4 *)(unaff_ESI + 0x138) = *(undefined4 *)(unaff_EBX + 0x138);
  *(undefined4 *)(unaff_ESI + 0x13c) = *(undefined4 *)(unaff_EBX + 0x13c);
  FUN_005081a0();
  *(undefined4 *)(unaff_ESI + 0x150) = *(undefined4 *)(unaff_EBX + 0x150);
  *(undefined4 *)(unaff_ESI + 0x154) = *(undefined4 *)(unaff_EBX + 0x154);
  *(undefined4 *)(unaff_ESI + 0x158) = *(undefined4 *)(unaff_EBX + 0x158);
  *(undefined4 *)(unaff_ESI + 0x15c) = *(undefined4 *)(unaff_EBX + 0x15c);
  return;
}

