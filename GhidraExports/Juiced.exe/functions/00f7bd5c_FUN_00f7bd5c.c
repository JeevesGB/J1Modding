// FUN_00f7bd5c at 00f7bd5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00f7bd5c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = FUN_00f7bd9c(*(undefined1 *)*param_1);
    if (iVar1 == 0) break;
    uVar2 = (*_DAT_1001119c)(*param_1);
    *param_1 = uVar2;
  }
  return;
}

