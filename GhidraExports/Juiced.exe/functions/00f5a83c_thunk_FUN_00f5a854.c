// thunk_FUN_00f5a854 at 00f5a83c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00f5a854(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (DAT_00427500 == (code *)0x0) {
    iVar1 = (*thunk_FUN_0106ae10)(0x41eb50);
    if (iVar1 != 0) {
      uVar3 = 0x41eb60;
      uVar2 = (*(code *)0xcccccccc)(0x41eb6c,0x41eb60);
      DAT_00427500 = (code *)FUN_00f68c0c(uVar2,uVar3);
    }
  }
  if (DAT_00427500 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00f5a8f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00427500)();
    return;
  }
  return;
}

