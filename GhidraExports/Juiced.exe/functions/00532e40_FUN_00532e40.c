// FUN_00532e40 at 00532e40

void __fastcall FUN_00532e40(int param_1)

{
  undefined1 *in_EAX;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = param_1 - (int)in_EAX;
  iVar1 = 0x20;
  puVar3 = in_EAX;
  do {
    *puVar3 = puVar3[iVar2];
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_EAX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_EAX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_EAX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_EAX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_EAX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_EAX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_EAX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_EAX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_EAX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_EAX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_EAX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_EAX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_EAX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_EAX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(in_EAX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_EAX + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(in_EAX + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(in_EAX + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(in_EAX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(in_EAX + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(in_EAX + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(in_EAX + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(in_EAX + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(in_EAX + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(in_EAX + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(in_EAX + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(in_EAX + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(in_EAX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_EAX + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(in_EAX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_EAX + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(in_EAX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_EAX + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(in_EAX + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(in_EAX + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(in_EAX + 200) = *(undefined4 *)(param_1 + 200);
  puVar3 = in_EAX + 0xcc;
  iVar1 = 0x20;
  do {
    *puVar3 = puVar3[iVar2];
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = in_EAX + 0xec;
  iVar1 = 0x20;
  do {
    *puVar3 = puVar3[iVar2];
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = in_EAX + 0x10c;
  iVar1 = 0x20;
  do {
    *puVar3 = puVar3[iVar2];
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = in_EAX + 300;
  iVar1 = 0x20;
  do {
    *puVar3 = puVar3[iVar2];
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(in_EAX + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(in_EAX + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(in_EAX + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(in_EAX + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(in_EAX + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(in_EAX + 0x160) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(in_EAX + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)(in_EAX + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined4 *)(in_EAX + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined4 *)(in_EAX + 0x170) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(in_EAX + 0x174) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(in_EAX + 0x178) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(in_EAX + 0x17c) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)(in_EAX + 0x180) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(in_EAX + 0x184) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(in_EAX + 0x188) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)(in_EAX + 0x18c) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(in_EAX + 400) = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(in_EAX + 0x194) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(in_EAX + 0x198) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(in_EAX + 0x19c) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(in_EAX + 0x1a0) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)(in_EAX + 0x1a4) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)(in_EAX + 0x1a8) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(in_EAX + 0x1ac) = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined4 *)(in_EAX + 0x1b0) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)(in_EAX + 0x1b4) = *(undefined4 *)(param_1 + 0x1b4);
  *(undefined4 *)(in_EAX + 0x1b8) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)(in_EAX + 0x1bc) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)(in_EAX + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(in_EAX + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  return;
}

