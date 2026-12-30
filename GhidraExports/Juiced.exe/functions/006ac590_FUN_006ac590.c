// FUN_006ac590 at 006ac590

void FUN_006ac590(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  int local_94 [32];
  int *local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  piVar5 = local_94 + 8;
  psVar8 = (short *)(param_3 + 0x60);
  local_c = *(int *)(param_1 + 0x148) + 0x80;
  local_8 = 8;
  psVar6 = (short *)(*(int *)(param_2 + 0x50) + 0x60);
  do {
    iVar7 = local_8;
    if (local_8 != 4) {
      if ((((psVar8[-0x28] == 0) && (psVar8[-0x20] == 0)) && (psVar8[-0x18] == 0)) &&
         (((psVar8[-8] == 0 && (*psVar8 == 0)) && (psVar8[8] == 0)))) {
        iVar2 = (int)psVar6[-0x30] * (int)psVar8[-0x30] * 4;
        piVar5[-8] = iVar2;
        *piVar5 = iVar2;
        piVar5[0x10] = iVar2;
      }
      else {
        iVar2 = (int)psVar6[-0x30] * (int)psVar8[-0x30] * 0x4000;
        iVar3 = (int)psVar6[-0x20] * (int)psVar8[-0x20] * 0x3b21 +
                (int)*psVar8 * (int)*psVar6 * -0x187e;
        iVar7 = iVar3 + iVar2;
        local_10 = (undefined1 *)(iVar2 - iVar3);
        iVar3 = (int)psVar6[-8] * (int)psVar8[-8] * 0x2e75 +
                (int)psVar6[-0x18] * (int)psVar8[-0x18] * -0x4587 +
                (int)psVar6[-0x28] * (int)psVar8[-0x28] * 0x21f9 +
                (int)psVar6[8] * (int)psVar8[8] * -0x6c2;
        iVar2 = (int)psVar6[-0x28] * (int)psVar8[-0x28] * 0x5203 +
                (int)psVar6[-0x18] * (int)psVar8[-0x18] * 0x1ccd +
                (int)psVar6[-8] * (int)psVar8[-8] * -0x133e +
                (int)psVar6[8] * (int)psVar8[8] * -0x1050;
        piVar5[-8] = iVar7 + 0x800 + iVar2 >> 0xc;
        piVar5[0x10] = (iVar7 - iVar2) + 0x800 >> 0xc;
        *piVar5 = (int)local_10 + 0x800 + iVar3 >> 0xc;
        iVar2 = ((int)local_10 - iVar3) + 0x800 >> 0xc;
        iVar7 = local_8;
      }
      piVar5[8] = iVar2;
    }
    piVar5 = piVar5 + 1;
    psVar8 = psVar8 + 1;
    psVar6 = psVar6 + 1;
    local_8 = iVar7 + -1;
    local_14 = piVar5;
  } while (0 < local_8);
  piVar5 = local_94;
  local_8 = 0;
  do {
    iVar7 = piVar5[1];
    local_10 = (undefined1 *)(*(int *)(param_4 + local_8 * 4) + param_5);
    if (((iVar7 == 0) && (piVar5[2] == 0)) &&
       ((piVar5[3] == 0 && (((piVar5[5] == 0 && (piVar5[6] == 0)) && (piVar5[7] == 0)))))) {
      uVar1 = *(undefined1 *)((*piVar5 + 0x10 >> 5 & 0x3ffU) + local_c);
      *local_10 = uVar1;
      local_10[1] = uVar1;
      local_10[2] = uVar1;
      local_10[3] = uVar1;
    }
    else {
      iVar3 = piVar5[2] * 0x3b21 + piVar5[6] * -0x187e;
      iVar2 = iVar3 + *piVar5 * 0x4000;
      iVar3 = *piVar5 * 0x4000 - iVar3;
      iVar4 = piVar5[5] * 0x2e75 + piVar5[3] * -0x4587 + iVar7 * 0x21f9 + piVar5[7] * -0x6c2;
      iVar7 = iVar7 * 0x5203 + piVar5[3] * 0x1ccd + piVar5[5] * -0x133e + piVar5[7] * -0x1050;
      *local_10 = *(undefined1 *)((iVar2 + 0x40000 + iVar7 >> 0x13 & 0x3ffU) + local_c);
      local_10[3] = *(undefined1 *)(((iVar2 - iVar7) + 0x40000 >> 0x13 & 0x3ffU) + local_c);
      uVar1 = *(undefined1 *)(((iVar3 - iVar4) + 0x40000 >> 0x13 & 0x3ffU) + local_c);
      local_10[1] = *(undefined1 *)((iVar3 + 0x40000 + iVar4 >> 0x13 & 0x3ffU) + local_c);
      local_10[2] = uVar1;
    }
    piVar5 = piVar5 + 8;
    local_8 = local_8 + 1;
  } while (local_8 < 4);
  return;
}

