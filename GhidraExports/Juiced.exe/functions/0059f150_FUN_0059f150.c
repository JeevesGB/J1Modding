// FUN_0059f150 at 0059f150

void FUN_0059f150(int param_1,int *param_2,int *param_3)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  int iVar11;
  uint local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  iVar7 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(iVar7 + 4);
  bVar10 = true;
  if (iVar6 != 0) {
    local_8 = *param_3;
    local_10 = param_3[1] - local_8 >> 1;
    do {
      iVar7 = iVar6;
      psVar1 = *(short **)(iVar7 + 0x10);
      uVar8 = *(int *)(iVar7 + 0x14) - (int)psVar1 >> 1;
      local_c = iVar7;
      local_4 = uVar8;
      puVar9 = &local_4;
      if ((int)local_10 <= (int)uVar8) {
        puVar9 = &local_10;
      }
      uVar2 = 0;
      if (*puVar9 != 0) {
        local_4 = local_8 - (int)psVar1;
        psVar5 = psVar1;
        do {
          if (*(short *)((int)psVar5 + local_4) != *psVar5) {
            uVar2 = (-(uint)(*(ushort *)(local_8 + uVar2 * 2) < (ushort)psVar1[uVar2]) & 0xfffffffe)
                    + 1;
            if (uVar2 != 0) goto LAB_0059f20a;
            break;
          }
          uVar2 = uVar2 + 1;
          psVar5 = psVar5 + 1;
        } while (uVar2 < *puVar9);
      }
      if ((int)local_10 < (int)uVar8) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)((int)uVar8 < (int)local_10);
      }
LAB_0059f20a:
      bVar10 = (int)uVar2 < 0;
      if (bVar10) {
        iVar6 = *(int *)(iVar7 + 8);
      }
      else {
        iVar6 = *(int *)(iVar7 + 0xc);
      }
    } while (iVar6 != 0);
  }
  if (bVar10) {
    iVar11 = iVar7;
    if (iVar7 == *(int *)(*(int *)(param_1 + 4) + 8)) goto LAB_0059f26a;
    FUN_00518ba0();
  }
  iVar3 = FUN_0059ed10(*(undefined4 *)(iVar7 + 0x10));
  iVar11 = iVar6;
  if (-1 < iVar3) {
    *param_2 = iVar7;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_0059f26a:
  piVar4 = (int *)FUN_0059f0b0(&param_3,iVar11,0);
  *param_2 = *piVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}

