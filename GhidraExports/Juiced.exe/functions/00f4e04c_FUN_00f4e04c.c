// FUN_00f4e04c at 00f4e04c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00f4e04c(int param_1,undefined4 *param_2,uint param_3)

{
  char *pcVar1;
  ushort local_1c;
  ushort local_1a;
  ushort local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 == 4) {
    local_c = *param_2;
    local_8 = param_2[1];
  }
  else {
    (*FUN_0041d074)(param_2,&local_c);
  }
  (*_FUN_0041d074)(&local_c,&local_1c);
  _memset((void *)(param_1 + 4),0,0x200);
  if ((param_3 & 4) == 0) {
    if ((param_3 & 1) != 0) {
      pcVar1 = (char *)FUN_00f5214c(0x41d47c,local_16,local_1a,local_1c);
      _sprintf((char *)(param_1 + 4),pcVar1);
    }
    if ((param_3 & 2) != 0) {
      pcVar1 = (char *)FUN_00f5214c(&LAB_0041d490,param_1 + 4,local_14,local_12,local_10);
      _sprintf((char *)(param_1 + 4),pcVar1);
    }
  }
  else {
    if (0 < (int)(local_1c - 0x641)) {
      pcVar1 = (char *)FUN_00f5214c(0x41d428,param_1 + 4,local_1c - 0x641);
      _sprintf((char *)(param_1 + 4),pcVar1);
    }
    if (0 < (int)(local_1a - 1)) {
      pcVar1 = (char *)FUN_00f5214c(0x41d43c,param_1 + 4,local_1a - 1);
      _sprintf((char *)(param_1 + 4),pcVar1);
    }
    if (0 < (int)(local_16 - 1)) {
      pcVar1 = (char *)FUN_00f5214c(&LAB_0041d450,param_1 + 4,local_16 - 1);
      _sprintf((char *)(param_1 + 4),pcVar1);
    }
    pcVar1 = (char *)FUN_00f5214c(0x41d464,param_1 + 4,local_14,local_12,local_10);
    _sprintf((char *)(param_1 + 4),pcVar1);
  }
  return param_1 + 4;
}

