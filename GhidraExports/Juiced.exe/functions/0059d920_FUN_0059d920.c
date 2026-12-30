// FUN_0059d920 at 0059d920

/* WARNING: Removing unreachable block (ram,0x0059da09) */

void FUN_0059d920(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined1 local_20 [4];
  uint uStack_1c;
  int local_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  uint uStack_4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    FUN_00516ca0();
    iVar3 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
    iVar2 = iVar3 >> 0x1f;
    if (iVar3 / 0x24 + iVar2 != iVar2) {
      FUN_0059dd90();
    }
    FUN_00516210();
    FUN_005175b0(*(undefined4 *)(param_1 + 0x10),local_20,0x3c000000,0x3c000000,0x3c000000,
                 0x3c000000);
    FUN_005166b0(*(undefined4 *)(param_1 + 0x10));
    piVar1 = *(int **)(param_1 + 0x14);
    FUN_00409370();
    iVar3 = (int)(local_18 - uStack_1c) >> 1;
    iVar2 = (**(code **)(*piVar1 + 8))(-(uint)(iVar3 != 0) & uStack_1c);
    uStack_4 = (uint)(unaff_EBP - iVar2) >> 1;
    fStack_10 = (float)uStack_4;
    iVar2 = (**(code **)(*piVar1 + 0xc))(0,0);
    fStack_14 = (float)iVar2;
    if (iVar2 < 0) {
      fStack_14 = fStack_14 + 4.2949673e+09;
    }
    fStack_14 = fStack_14 * 0.9;
    uStack_c = 0xffff0000;
    (**(code **)(*piVar1 + 0x14))(&local_18,-(uint)(iVar3 != 0) & uStack_1c,0xffff0000,0);
    *(undefined4 *)(param_1 + 8) = 1;
    if (uStack_1c != 0) {
      FUN_0059ade0();
      return;
    }
  }
  else {
    if (iVar2 == 1) {
      FUN_0059dac0(param_1);
      *(undefined4 *)(param_1 + 8) = 2;
      return;
    }
    if (iVar2 == 2) {
      FUN_0059dd90();
    }
  }
  return;
}

