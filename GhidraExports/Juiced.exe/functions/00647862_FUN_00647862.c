// FUN_00647862 at 00647862

/* WARNING: Removing unreachable block (ram,0x0064789b) */
/* WARNING: Removing unreachable block (ram,0x006478ca) */

int FUN_00647862(int param_1,uint *param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_00647720(param_1,param_2 + 2);
  if (-1 < iVar1) {
    uVar3 = *param_2;
    iVar1 = 8;
    pfVar2 = (float *)(param_1 + 0xc);
    do {
      uVar4 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      *pfVar2 = (float)uVar4 * 0.06666667;
      pfVar2 = pfVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar3 = param_2[1];
    iVar1 = 8;
    pfVar2 = (float *)(param_1 + 0x8c);
    do {
      uVar4 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      *pfVar2 = (float)uVar4 * 0.06666667;
      pfVar2 = pfVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 0;
  }
  return iVar1;
}

