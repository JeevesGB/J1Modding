// FUN_00d9ae30 at 00d9ae30

int FUN_00d9ae30(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0;
  iVar1 = 0;
  local_8 = 0;
  while ((iVar2 = FUN_00d9ab00(param_1 + iVar1,iVar1,iVar2), -1 < iVar2 &&
         (iVar1 + iVar2 <= param_2))) {
    if (*(char *)(param_1 + iVar1) == param_3) {
      local_8 = local_8 + 1;
    }
    iVar1 = iVar1 + iVar2;
  }
  return local_8;
}

