// FUN_006737d0 at 006737d0

void FUN_006737d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_ESI;
  int *piVar5;
  undefined4 *puVar6;
  
  if ((0xffdc < unaff_ESI[8]) || (0xffdc < unaff_ESI[7])) {
    puVar6 = (undefined4 *)*unaff_ESI;
    puVar6[5] = 0x29;
    puVar6[6] = 0xffdc;
    (*(code *)*puVar6)();
  }
  iVar4 = unaff_ESI[0x36];
  if (iVar4 != 8) {
    puVar6 = (undefined4 *)*unaff_ESI;
    puVar6[5] = 0xf;
    puVar6[6] = iVar4;
    (*(code *)*puVar6)();
  }
  iVar4 = unaff_ESI[9];
  if (10 < iVar4) {
    puVar6 = (undefined4 *)*unaff_ESI;
    puVar6[5] = 0x1a;
    puVar6[6] = iVar4;
    puVar6[7] = 10;
    (*(code *)*puVar6)();
  }
  iVar4 = 0;
  unaff_ESI[0x4e] = 1;
  unaff_ESI[0x4f] = 1;
  if (0 < unaff_ESI[9]) {
    piVar5 = (int *)(unaff_ESI[0x37] + 0xc);
    do {
      if ((((piVar5[-1] < 1) || (4 < piVar5[-1])) || (*piVar5 < 1)) || (4 < *piVar5)) {
        puVar6 = (undefined4 *)*unaff_ESI;
        puVar6[5] = 0x12;
        (*(code *)*puVar6)();
      }
      iVar2 = unaff_ESI[0x4e];
      if (unaff_ESI[0x4e] <= piVar5[-1]) {
        iVar2 = piVar5[-1];
      }
      iVar1 = *piVar5;
      unaff_ESI[0x4e] = iVar2;
      iVar2 = unaff_ESI[0x4f];
      if (unaff_ESI[0x4f] <= iVar1) {
        iVar2 = iVar1;
      }
      unaff_ESI[0x4f] = iVar2;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 0x15;
    } while (iVar4 < unaff_ESI[9]);
  }
  iVar4 = 0;
  unaff_ESI[0x50] = 8;
  if (0 < unaff_ESI[9]) {
    puVar6 = (undefined4 *)(unaff_ESI[0x37] + 0x1c);
    do {
      iVar2 = unaff_ESI[7];
      iVar1 = unaff_ESI[0x4e];
      puVar6[2] = 8;
      uVar3 = FUN_00674a20(puVar6[-5] * iVar2,iVar1 << 3);
      iVar2 = unaff_ESI[0x4f];
      *puVar6 = uVar3;
      uVar3 = FUN_00674a20(puVar6[-4] * unaff_ESI[8],iVar2 << 3);
      iVar2 = unaff_ESI[7];
      iVar1 = unaff_ESI[0x4e];
      puVar6[1] = uVar3;
      uVar3 = FUN_00674a20(puVar6[-5] * iVar2,iVar1);
      iVar2 = unaff_ESI[8];
      puVar6[3] = uVar3;
      uVar3 = FUN_00674a20(puVar6[-4] * iVar2,unaff_ESI[0x4f]);
      puVar6[4] = uVar3;
      iVar2 = unaff_ESI[9];
      puVar6[5] = 1;
      puVar6[0xc] = 0;
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 0x15;
    } while (iVar4 < iVar2);
  }
  iVar4 = FUN_00674a20(unaff_ESI[8],unaff_ESI[0x4f] << 3);
  unaff_ESI[0x51] = iVar4;
  if ((unaff_ESI[9] <= unaff_ESI[0x53]) && (unaff_ESI[0x38] == 0)) {
    *(undefined4 *)(unaff_ESI[0x6e] + 0x10) = 0;
    return;
  }
  *(undefined4 *)(unaff_ESI[0x6e] + 0x10) = 1;
  return;
}

