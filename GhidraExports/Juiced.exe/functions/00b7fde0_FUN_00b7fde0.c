// FUN_00b7fde0 at 00b7fde0

undefined4 FUN_00b7fde0(code *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 local_214 [4];
  undefined1 local_210 [260];
  undefined1 local_10c [260];
  undefined4 local_8;
  
  if ((((param_2 == 0) || (param_1 == (code *)0x0)) || (param_3 == 0)) || (param_4 == 0)) {
    uVar1 = 3;
  }
  else {
    _memcpy(local_210,(void *)(param_3 + 4),8);
    _memcpy(local_10c,(void *)(param_4 + 4),8);
    local_8 = 0;
    uVar1 = (*param_1)(param_2,3,local_214,0x208,0,&local_8);
  }
  return uVar1;
}

