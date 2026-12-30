// FUN_006ac8a0 at 006ac8a0

void FUN_006ac8a0(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  short *psVar2;
  short *psVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_48 [7];
  int local_2c;
  int local_28 [7];
  int local_c;
  int local_8;
  
  psVar2 = param_3;
  psVar3 = *(short **)(param_2 + 0x50);
  local_8 = *(int *)(param_1 + 0x148) + 0x80;
  piVar4 = local_48;
  param_3 = (short *)0x6;
  do {
    if (((param_3 != (short *)0x4) && (param_3 != (short *)0x2)) && (param_3 != (short *)0x0)) {
      if (((psVar2[8] == 0) && (psVar2[0x18] == 0)) && ((psVar2[0x28] == 0 && (psVar2[0x38] == 0))))
      {
        iVar6 = (int)*psVar2 * (int)*psVar3 * 4;
        *piVar4 = iVar6;
      }
      else {
        iVar6 = (int)*psVar2 * (int)*psVar3 * 0x8000;
        iVar7 = (int)psVar3[0x28] * (int)psVar2[0x28] * 0x1b37 +
                (int)psVar3[0x18] * (int)psVar2[0x18] * -0x28ba +
                (int)psVar3[0x38] * (int)psVar2[0x38] * -0x1712 +
                (int)psVar3[8] * (int)psVar2[8] * 0x73fc;
        *piVar4 = iVar7 + 0x1000 + iVar6 >> 0xd;
        iVar6 = (iVar6 - iVar7) + 0x1000 >> 0xd;
      }
      piVar4[8] = iVar6;
    }
    if (((param_3 != (short *)0x5) && (param_3 != (short *)0x3)) && (param_3 != (short *)0x1)) {
      if ((((psVar2[9] == 0) && (psVar2[0x19] == 0)) && (psVar2[0x29] == 0)) && (psVar2[0x39] == 0))
      {
        iVar6 = (int)psVar2[1] * (int)psVar3[1] * 4;
        piVar4[1] = iVar6;
      }
      else {
        iVar6 = (int)psVar2[1] * (int)psVar3[1] * 0x8000;
        iVar7 = (int)psVar3[0x29] * (int)psVar2[0x29] * 0x1b37 +
                (int)psVar3[0x19] * (int)psVar2[0x19] * -0x28ba +
                (int)psVar3[0x39] * (int)psVar2[0x39] * -0x1712 +
                (int)psVar3[9] * (int)psVar2[9] * 0x73fc;
        piVar4[1] = iVar7 + 0x1000 + iVar6 >> 0xd;
        iVar6 = (iVar6 - iVar7) + 0x1000 >> 0xd;
      }
      piVar4[9] = iVar6;
    }
    if (((param_3 != (short *)0x6) && (param_3 != (short *)0x4)) && (param_3 != (short *)0x2)) {
      if (((psVar2[10] == 0) && (psVar2[0x1a] == 0)) && ((psVar2[0x2a] == 0 && (psVar2[0x3a] == 0)))
         ) {
        iVar6 = (int)psVar2[2] * (int)psVar3[2] * 4;
        piVar4[2] = iVar6;
      }
      else {
        iVar6 = (int)psVar2[2] * (int)psVar3[2] * 0x8000;
        iVar7 = (int)psVar3[0x2a] * (int)psVar2[0x2a] * 0x1b37 +
                (int)psVar3[0x1a] * (int)psVar2[0x1a] * -0x28ba +
                (int)psVar3[0x3a] * (int)psVar2[0x3a] * -0x1712 +
                (int)psVar3[10] * (int)psVar2[10] * 0x73fc;
        piVar4[2] = iVar7 + 0x1000 + iVar6 >> 0xd;
        iVar6 = (iVar6 - iVar7) + 0x1000 >> 0xd;
      }
      piVar4[10] = iVar6;
    }
    if (((param_3 != (short *)0x7) && (param_3 != (short *)0x5)) && (param_3 != (short *)0x3)) {
      if (((psVar2[0xb] == 0) && (psVar2[0x1b] == 0)) &&
         ((psVar2[0x2b] == 0 && (psVar2[0x3b] == 0)))) {
        iVar6 = (int)psVar2[3] * (int)psVar3[3] * 4;
        piVar4[3] = iVar6;
      }
      else {
        iVar6 = (int)psVar2[3] * (int)psVar3[3] * 0x8000;
        iVar7 = (int)psVar3[0x2b] * (int)psVar2[0x2b] * 0x1b37 +
                (int)psVar3[0x1b] * (int)psVar2[0x1b] * -0x28ba +
                (int)psVar3[0x3b] * (int)psVar2[0x3b] * -0x1712 +
                (int)psVar3[0xb] * (int)psVar2[0xb] * 0x73fc;
        piVar4[3] = iVar7 + 0x1000 + iVar6 >> 0xd;
        iVar6 = (iVar6 - iVar7) + 0x1000 >> 0xd;
      }
      piVar4[0xb] = iVar6;
    }
    iVar6 = (int)param_3 + -2;
    psVar2 = psVar2 + 4;
    psVar3 = psVar3 + 4;
    piVar4 = piVar4 + 4;
    bVar8 = param_3 != (short *)0x2;
    param_3 = (short *)((int)param_3 + -4);
  } while (bVar8 && -1 < iVar6);
  puVar5 = (undefined1 *)(*param_4 + param_5);
  if (((local_48[1] == 0) && (local_48[3] == 0)) && ((local_48[5] == 0 && (local_2c == 0)))) {
    uVar1 = *(undefined1 *)((local_48[0] + 0x10 >> 5 & 0x3ffU) + local_8);
    *puVar5 = uVar1;
  }
  else {
    iVar6 = local_48[1] * 0x73fc + local_48[3] * -0x28ba + local_48[5] * 0x1b37 + local_2c * -0x1712
    ;
    uVar1 = *(undefined1 *)(((local_48[0] * 0x8000 - iVar6) + 0x80000 >> 0x14 & 0x3ffU) + local_8);
    *puVar5 = *(undefined1 *)((iVar6 + 0x80000 + local_48[0] * 0x8000 >> 0x14 & 0x3ffU) + local_8);
  }
  puVar5[1] = uVar1;
  puVar5 = (undefined1 *)(param_4[1] + param_5);
  if ((((local_28[1] == 0) && (local_28[3] == 0)) && (local_28[5] == 0)) && (local_c == 0)) {
    uVar1 = *(undefined1 *)((local_28[0] + 0x10 >> 5 & 0x3ffU) + local_8);
    *puVar5 = uVar1;
    puVar5[1] = uVar1;
    return;
  }
  iVar6 = local_28[1] * 0x73fc + local_28[5] * 0x1b37 + local_c * -0x1712 + local_28[3] * -0x28ba;
  uVar1 = *(undefined1 *)(((local_28[0] * 0x8000 - iVar6) + 0x80000 >> 0x14 & 0x3ffU) + local_8);
  *puVar5 = *(undefined1 *)((iVar6 + 0x80000 + local_28[0] * 0x8000 >> 0x14 & 0x3ffU) + local_8);
  puVar5[1] = uVar1;
  return;
}

