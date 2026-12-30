// FUN_00c51c90 at 00c51c90

void FUN_00c51c90(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  
  uVar3 = 1;
  iVar4 = 0;
  do {
    cVar1 = (char)uVar3;
    (&DAT_00f19cc0)[iVar4] = cVar1;
    (&DAT_00f19e60)[uVar3] = iVar4;
    if (cVar1 < '\0') {
      uVar3 = (byte)(cVar1 << 1) ^ 0x1d;
    }
    else {
      uVar3 = (uint)(byte)(cVar1 << 1);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xff);
  puVar6 = &DAT_00f16d98;
  for (iVar4 = 0xff; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0xffffffff;
    puVar6 = puVar6 + 1;
  }
  DAT_00f19e60 = 0xffffffff;
  iVar4 = 0;
  uVar3 = 0xfe;
  do {
    bVar2 = (&DAT_00f19cc0)[(int)(uVar3 + 1) % 0xff] ^ (&DAT_00f19cc0)[iVar4];
    bVar5 = (&DAT_00f19cc0)[iVar4] ^ 1;
    if ((bVar2 != 0) && (bVar5 != 0)) {
      (&DAT_00f16d98)[(&DAT_00f19e60)[bVar2]] = (&DAT_00f19e60)[bVar5];
    }
    bVar2 = (&DAT_00f19cc0)[(int)uVar3 % 0xff] ^ (&DAT_00f19cc1)[iVar4];
    bVar5 = (&DAT_00f19cc1)[iVar4] ^ 1;
    if ((bVar2 != 0) && (bVar5 != 0)) {
      (&DAT_00f16d98)[(&DAT_00f19e60)[bVar2]] = (&DAT_00f19e60)[bVar5];
    }
    bVar2 = (&DAT_00f19cc0)[(int)(uVar3 - 1) % 0xff] ^ (&DAT_00f19cc2)[iVar4];
    bVar5 = (&DAT_00f19cc2)[iVar4] ^ 1;
    if ((bVar2 != 0) && (bVar5 != 0)) {
      (&DAT_00f16d98)[(&DAT_00f19e60)[bVar2]] = (&DAT_00f19e60)[bVar5];
    }
    bVar2 = (&DAT_00f19cc0)[(int)(uVar3 - 2) % 0xff] ^ (&DAT_00f19cc3)[iVar4];
    bVar5 = (&DAT_00f19cc3)[iVar4] ^ 1;
    if ((bVar2 != 0) && (bVar5 != 0)) {
      (&DAT_00f16d98)[(&DAT_00f19e60)[bVar2]] = (&DAT_00f19e60)[bVar5];
    }
    bVar2 = (&DAT_00f19cc0)[(int)(uVar3 - 3) % 0xff] ^ (&DAT_00f19cc4)[iVar4];
    bVar5 = (&DAT_00f19cc4)[iVar4] ^ 1;
    if ((bVar2 != 0) && (bVar5 != 0)) {
      (&DAT_00f16d98)[(&DAT_00f19e60)[bVar2]] = (&DAT_00f19e60)[bVar5];
    }
    uVar3 = uVar3 - 5;
    iVar4 = iVar4 + 5;
  } while (uVar3 < 0x80000000);
  return;
}

