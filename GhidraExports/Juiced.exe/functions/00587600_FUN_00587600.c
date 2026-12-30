// FUN_00587600 at 00587600

undefined4 * FUN_00587600(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = (int *)*param_1;
  puVar3 = _calloc(0x4084,1);
  *puVar3 = param_1;
  puVar3[1] = 1;
  puVar4 = puVar3 + 0x81;
  puVar3[0x11] = puVar4;
  iVar6 = *piVar1;
  puVar3[3] = iVar6;
  puVar3[6] = (iVar6 * 3) / 2;
  puVar3[5] = *piVar1 / piVar1[1];
  puVar3[4] = piVar1[1];
  puVar3[7] = piVar1[2];
  puVar3[8] = piVar1[3];
  iVar5 = puVar3[8];
  puVar3[0xd] = piVar1[6];
  puVar3[0xe] = piVar1[7];
  puVar3[9] = piVar1[4];
  puVar3[10] = piVar1[5];
  iVar6 = piVar1[10];
  puVar3[0x23] = piVar1 + 0xb;
  puVar3[0xf] = iVar6;
  puVar3[0x24] = piVar1[0x1b];
  iVar7 = (int)puVar4 + (-(int)puVar4 & 3U) + iVar5 * 4;
  iVar6 = iVar7 + iVar5 * -4;
  puVar3[0x12] = iVar6;
  iVar2 = (iVar5 - puVar3[6]) * 4;
  puVar3[0x13] = iVar6 + iVar2;
  iVar6 = iVar5 * 4 + (-iVar7 & 3U) + iVar7;
  puVar3[0x11] = iVar6;
  iVar6 = iVar6 + iVar5 * -4;
  puVar3[0x14] = iVar6;
  iVar7 = 0;
  puVar3[0x10] = 0;
  puVar3[0x25] = 0;
  puVar3[0x15] = iVar6 + iVar2;
  if (0 < iVar5) {
    do {
      *(undefined4 *)(puVar3[0x12] + iVar7 * 4) = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)puVar3[8]);
  }
  iVar6 = 0;
  if (0 < (int)puVar3[8]) {
    do {
      *(undefined4 *)(puVar3[0x14] + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)puVar3[8]);
  }
  iVar6 = (-puVar3[0x11] & 3) + puVar3[0x11] + puVar3[3] * 4;
  puVar3[0x11] = iVar6;
  iVar2 = puVar3[7];
  puVar3[0x16] = iVar6 + puVar3[3] * -4;
  iVar6 = iVar2 * 4;
  iVar5 = (-puVar3[0x11] & 3) + iVar6 + 4 + puVar3[0x11];
  puVar3[0x11] = iVar5;
  puVar3[0x1a] = iVar5 + iVar2 * -4 + -4;
  iVar5 = puVar3[0x11] + (-puVar3[0x11] & 3) + iVar6;
  puVar3[0x11] = iVar5;
  puVar3[0x17] = iVar5 + iVar2 * -4;
  iVar5 = puVar3[0x11] + (-puVar3[0x11] & 3) + iVar6;
  puVar3[0x11] = iVar5;
  puVar3[0x18] = iVar5 + iVar2 * -4;
  iVar6 = puVar3[0x11] + (-puVar3[0x11] & 3) + iVar6;
  puVar3[0x11] = iVar6;
  puVar3[0x19] = iVar6 + iVar2 * -4;
  iVar6 = puVar3[0x11] + (-puVar3[0x11] & 3) + iVar2 * 0x14;
  puVar3[0x11] = iVar6;
  puVar3[0x1b] = iVar6 + iVar2 * -0x14;
  iVar6 = (-puVar3[0x11] & 3) + 0x14 + puVar3[0x11];
  puVar3[0x11] = iVar6;
  puVar3[0x26] = (undefined4 *)(iVar6 + -0x14);
  *(undefined4 *)(iVar6 + -0x14) = 0;
  *(undefined4 *)(iVar6 + -8) = 0;
  *(undefined4 *)(iVar6 + -0xc) = 0;
  *(undefined4 *)(iVar6 + -0x10) = 0;
  *(undefined4 *)(iVar6 + -4) = 0x3f800000;
  iVar6 = puVar3[0x11] + (-puVar3[0x11] & 3) + puVar3[5] * 4;
  puVar3[0x11] = iVar6;
  puVar3[0x1c] = iVar6 + puVar3[5] * -4;
  puVar3[0x1d] = 0x28;
  puVar3[2] = 0;
  puVar3[0x21] = 0;
  puVar3[0x20] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x22] = 0;
  puVar3[0xb] = 8000;
  puVar3[0xc] = 0;
  puVar3[0x78] = &LAB_0058e2e0;
  puVar3[0x79] = 0;
  puVar4 = puVar3 + 0x28;
  iVar6 = 0x10;
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 5;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar3[0x7e] = 0;
  puVar3[0x7d] = 0;
  puVar3[0x7c] = 0;
  puVar3[0x7f] = 0;
  puVar3[0x80] = 0;
  return puVar3;
}

