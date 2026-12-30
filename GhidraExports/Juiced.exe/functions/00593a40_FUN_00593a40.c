// FUN_00593a40 at 00593a40

undefined4 FUN_00593a40(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  
  iVar3 = 0;
  if (PTR_s_DIAXIS_ANY_X_1_0071d058 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_DIAXIS_ANY_X_1_0071d058;
    do {
      iVar1 = FUN_005cbe06(*ppuVar2);
      if (iVar1 == 0) {
        *param_1 = (&DAT_0071d05c)[iVar3 * 3];
        *param_2 = (&DAT_0071d060)[iVar3 * 3];
        return 1;
      }
      ppuVar2 = ppuVar2 + 3;
      iVar3 = iVar3 + 1;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return 0;
}

