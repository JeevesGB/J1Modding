// FUN_00c3b350 at 00c3b350

int FUN_00c3b350(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_1 == 0) || (param_2 < 1)) {
    local_c = -1;
  }
  else {
    local_c = -1;
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      if ((local_c < 0) ||
         (*(uint *)(*(int *)(param_1 + local_8 * 4) + 0xc) <
          *(uint *)(*(int *)(param_1 + local_c * 4) + 0xc))) {
        local_c = local_8;
      }
    }
  }
  return local_c;
}

