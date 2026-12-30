// FUN_004291a0 at 004291a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_004291a0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x10) + 1;
  if ((*(uint *)(param_1 + 0xc) <= uVar1) || (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x18))
     ) {
    uVar1 = DAT_0079e1c0;
    if ((_DAT_0079e1c4 & 1) == 0) {
      _DAT_0079e1c4 = _DAT_0079e1c4 | 1;
      uVar1 = *(uint *)(param_1 + 0x54);
    }
    DAT_0079e1c0 = uVar1 + 1;
    if (0x2f < uVar1 + 1) {
      DAT_0079e1c0 = *(uint *)(param_1 + 0x54);
    }
  }
  return uVar1;
}

