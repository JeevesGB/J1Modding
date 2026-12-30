// FUN_00d99ec0 at 00d99ec0

undefined4 FUN_00d99ec0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = 0;
  local_c = param_1;
  local_8 = 0;
  while( true ) {
    if (param_4 <= local_8) {
      return local_c;
    }
    iVar3 = param_2 + local_10;
    iVar1 = FUN_00d9ab00(iVar3);
    iVar2 = FUN_00d9aa80(iVar3,iVar1);
    if (iVar2 != 0) {
      return local_c;
    }
    local_10 = local_10 + iVar1;
    if (iVar1 < 1) {
      return local_c;
    }
    if (param_3 <= local_10) break;
    local_c = FUN_00d99f60(local_c,iVar3,param_5);
    local_8 = local_8 + 1;
  }
  return local_c;
}

