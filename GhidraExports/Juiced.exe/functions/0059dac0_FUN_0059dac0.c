// FUN_0059dac0 at 0059dac0

/* WARNING: Removing unreachable block (ram,0x0059dd42) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059dac0(uint param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int extraout_ECX;
  float unaff_EBX;
  uint uVar10;
  uint local_28;
  float fStack_24;
  uint uStack_4;
  
  _DAT_0075e7bc = 1;
  iVar3 = FUN_005a3f50();
  if ((-1 < *(int *)(param_1 + 0x30)) && (*(int *)(param_1 + 0x30) < iVar3)) {
    piVar7 = (int *)(param_1 + 0x20);
    FUN_0059e050(piVar7,iVar3);
    FUN_00516ca0();
    uVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(0,0);
    iVar3 = (int)ROUND(fStack_24 - unaff_EBX);
    iVar9 = iVar3 - ((*(int *)(param_1 + 0x24) - *piVar7) / 0x24 + 1) * uVar4;
    fVar1 = (float)iVar9;
    if (iVar9 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar3 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar3;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_0075e02c = iVar3;
    puVar5 = (undefined1 *)FUN_004eea60(0x24);
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
    *(undefined1 **)(puVar5 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 0xc) = puVar5;
    iVar9 = *(int *)(param_1 + 0x24) - *piVar7;
    iVar3 = iVar9 >> 0x1f;
    local_28 = 0;
    uVar10 = param_1;
    if (iVar9 / 0x24 + iVar3 != iVar3) {
      do {
        if ((-1 < (int)local_28) && (iVar3 = FUN_005a3f50(), (int)local_28 < iVar3)) {
          FUN_005a3fc0();
        }
        puVar6 = (uint *)FUN_0059e0c0();
        *puVar6 = local_28;
        local_28 = local_28 + 1;
        uVar10 = uStack_4;
      } while (local_28 < (uint)((*(int *)(param_1 + 0x24) - *piVar7) / 0x24));
    }
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_0059ec30(*(undefined4 *)(uVar10 + 0x24),*piVar7,uStack_4);
    iVar3 = *(int *)(uVar10 + 0x30);
    iVar9 = *piVar7;
    piVar7 = (int *)FUN_0059e0c0();
    if ((-1 < *piVar7) && (iVar8 = FUN_005a3f50(), extraout_ECX < iVar8)) {
      FUN_005a4030((&DAT_0075e7cc)[extraout_ECX],
                   (uint)(int)ROUND((fVar1 - fVar2 * 0.02) - 40.0) / uVar4,iVar9 + iVar3 * 0x24);
    }
    _DAT_0075e7bc = 0;
    if (puVar5 != (undefined1 *)0x0) {
      FUN_0059ade0();
    }
  }
  return;
}

