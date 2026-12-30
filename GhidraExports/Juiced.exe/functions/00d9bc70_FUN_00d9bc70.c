// FUN_00d9bc70 at 00d9bc70

void __thiscall FUN_00d9bc70(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  char local_404 [512];
  undefined1 local_204 [512];
  
  if (param_4 == 0) {
    _sprintf((char *)(param_1 + 0xc),param_2,param_3);
  }
  else {
    (*DAT_0104d6e6)(0x1000,0,param_4,0,local_204,0x200,0);
    _sprintf(local_404,param_2,param_3);
    _sprintf((char *)(param_1 + 0xc),s__s__d____s_0104507c,local_404,param_4,local_204);
  }
  return;
}

