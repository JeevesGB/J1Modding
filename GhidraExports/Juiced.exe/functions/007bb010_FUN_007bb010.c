// FUN_007bb010 at 007bb010

undefined * __thiscall FUN_007bb010(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  if (param_2 == 0) {
    _sprintf(&DAT_00e86360,s_no_table__unknown___d__0102caec,param_3,param_1);
    puVar1 = &DAT_00e86360;
  }
  else {
    iVar2 = 0;
    while( true ) {
      if ((*(int *)(param_2 + iVar2 * 8) == 0) && (*(int *)(param_2 + 4 + iVar2 * 8) == 0)) {
        _sprintf(&DAT_00e86360,s_unknown___d__0102cb04,param_3);
        return &DAT_00e86360;
      }
      if (*(int *)(param_2 + iVar2 * 8) == param_3) break;
      iVar2 = iVar2 + 1;
    }
    puVar1 = *(undefined **)(param_2 + 4 + iVar2 * 8);
  }
  return puVar1;
}

