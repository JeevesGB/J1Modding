// FUN_00f81dfc at 00f81dfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f81dfc(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 local_130 [4];
  undefined4 local_12c;
  int local_124;
  undefined2 local_120 [2];
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  char local_10c [264];
  
  local_124 = 0x80004005;
  local_120[0] = 0xf;
  local_11c = 0;
  local_118 = 1;
  local_114 = 0xffffffff;
  local_110 = 1;
  if (param_3 == (int *)0x0) {
    local_124 = 0x80004005;
  }
  else {
    local_124 = (**(code **)(*param_3 + 0xc))(param_3,local_120,local_130);
    if (local_124 < 0) {
      local_124 = 0x80004005;
    }
    else {
      iVar1 = (*_DAT_1001118c)(local_12c,0xffffffff,0,0);
      if (iVar1 == 1) {
        (*_DAT_1001118c)(local_12c,0,local_10c,0x104);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 8),local_10c);
        local_124 = 0;
      }
      else {
        local_124 = 0x80004005;
      }
      (*_DAT_100111b0)(local_130);
    }
  }
  return local_124;
}

