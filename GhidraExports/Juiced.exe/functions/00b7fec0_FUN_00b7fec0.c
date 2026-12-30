// FUN_00b7fec0 at 00b7fec0

undefined4 FUN_00b7fec0(code *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 local_214 [4];
  undefined1 local_210 [260];
  undefined1 local_10c [256];
  undefined4 local_c;
  undefined4 local_8;
  
  if (((param_1 == (code *)0x0) || (param_3 == 0)) || (param_4 == 0)) {
    local_c = 3;
  }
  else {
    local_8 = 0x208;
    local_c = (*param_1)(param_2,5,0,0,local_214,&local_8);
    _memcpy((void *)(param_3 + 4),local_210,8);
    _memcpy((void *)(param_4 + 4),local_10c,8);
  }
  return local_c;
}

