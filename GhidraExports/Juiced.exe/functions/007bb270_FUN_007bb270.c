// FUN_007bb270 at 007bb270

undefined4 FUN_007bb270(int param_1,int param_2,void *param_3,size_t param_4,int param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  ushort uVar3;
  int local_18;
  int local_10;
  int local_c;
  
  if ((((param_1 == 0) || (param_3 == (void *)0x0)) || (param_5 == 0)) || (8 < param_5)) {
    uVar1 = 0;
  }
  else {
    local_c = 0;
    local_10 = 0;
    local_18 = 0;
    _memset(param_3,0,param_4);
    while (local_10 < param_2) {
      pbVar2 = (byte *)(param_1 + local_10);
      local_10 = local_10 + 1;
      uVar3 = CONCAT11(*(undefined1 *)((int)param_3 + local_18 + 1),
                       *(undefined1 *)((int)param_3 + local_18)) |
              (ushort)*pbVar2 << ((byte)local_c & 0x1f);
      *(char *)((int)param_3 + local_18 + 1) = (char)(uVar3 >> 8);
      *(char *)((int)param_3 + local_18) = (char)uVar3;
      local_c = local_c + param_5;
      if (7 < local_c) {
        local_18 = local_18 + 1;
        local_c = local_c + -8;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

