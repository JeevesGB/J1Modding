// FUN_00f59a5c at 00f59a5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f59a5c(void)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  code *local_8;
  
  uVar1 = (*(code *)0xcccccccc)(0x41e5fc,0x41e5ec);
  local_8 = (code *)(*_thunk_FUN_0106ae10)(uVar1);
  if (local_8 != (code *)0x0) {
    local_c = 0;
    uVar1 = thunk_FUN_00f5a924(&local_c);
    iVar2 = (*local_8)(uVar1);
    if ((iVar2 != 0) && (local_c == 1)) {
      return 1;
    }
  }
  return 0;
}

