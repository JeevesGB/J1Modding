// FUN_00fa1a5c at 00fa1a5c

void __thiscall FUN_00fa1a5c(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int local_98;
  undefined1 local_94 [128];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_00fa1ddc(param_1 + 4,local_94);
  for (local_98 = 0; local_98 < param_3; local_98 = local_98 + 8) {
    _memset(local_14,0,8);
    _memset(local_c,0,8);
    if (param_3 - local_98 < 8) {
      FUN_00fa63bc(local_14,param_2 + local_98,param_3 - local_98);
    }
    else {
      FUN_00fa63bc(local_14,param_2 + local_98,8);
    }
    FUN_00fa1bbc(local_14,local_c,local_94,param_5);
    FUN_00fa63bc(param_4 + local_98,local_c,8);
  }
  return;
}

