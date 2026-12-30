// ___initstdio at 00409244

/* Library Function - Single Match
    ___initstdio
   
   Library: Visual Studio 2003 Release */

undefined4 ___initstdio(void)

{
  size_t sVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  sVar1 = 0x14;
  if (DAT_004112c0 == 0) {
    sVar1 = 0x200;
  }
  else if (0x13 < (int)DAT_004112c0) goto LAB_00409263;
  DAT_004112c0 = sVar1;
LAB_00409263:
  DAT_004102bc = _calloc(DAT_004112c0,4);
  if (DAT_004102bc == (void *)0x0) {
    DAT_004112c0 = 0x14;
    DAT_004102bc = _calloc(0x14,4);
    if (DAT_004102bc == (void *)0x0) {
      return 0x1a;
    }
  }
  iVar4 = 0;
  ppuVar2 = &PTR_DAT_0040f290;
  do {
    *(undefined ***)(iVar4 + (int)DAT_004102bc) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar4 = iVar4 + 4;
  } while ((int)ppuVar2 < 0x40f510);
  uVar5 = 0;
  puVar3 = &DAT_0040f2a0;
  do {
    iVar4 = *(int *)((&DAT_004112e0)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);
    if ((iVar4 == -1) || (iVar4 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar5 = uVar5 + 1;
  } while ((int)puVar3 < 0x40f300);
  return 0;
}

