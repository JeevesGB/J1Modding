// FUN_004984a6 at 004984a6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004984a6(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  DAT_0075df34 = *(undefined4 *)(iVar2 + 8);
  _DAT_0075df28 = 1;
  if (*(int *)(iVar2 + 8) != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 4) + 8 + *(int *)(iVar2 + 8));
    *piVar1 = *piVar1 + 1;
  }
  FUN_0050fbb0();
  iVar2 = *(int *)(SUB_0075dc74 + 0x1c);
  DAT_0075df2c = *(undefined4 *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 4) + 8 + *(int *)(iVar2 + 8));
    *piVar1 = *piVar1 + 1;
  }
  FUN_0050fbb0();
  FUN_0050fbb0();
  (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x10))(&DAT_0075df30);
                    /* WARNING: Could not recover jumptable at 0x0049855c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0xc))();
  return;
}

