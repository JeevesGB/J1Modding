// FUN_00fa54cc at 00fa54cc

int FUN_00fa54cc(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_2 + -2;
  local_c = 0;
  while ((uint)*(byte *)(param_1 + local_8 + 1) - (uint)*(byte *)(param_1 + local_8) == 1) {
    local_c = local_c + 1;
    local_8 = local_8 + -1;
  }
  if (local_c == *(byte *)(param_1 + param_2 + -1)) {
    iVar1 = local_c + 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

