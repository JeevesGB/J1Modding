// FUN_00c301b0 at 00c301b0

int __fastcall FUN_00c301b0(int param_1)

{
  char local_804 [1024];
  undefined1 local_404 [1024];
  
  (*DAT_0104d6e2)(local_404,0x400);
  _sprintf(local_804,s__s__s_010392c0,local_404,param_1 + 4);
  FUN_00c55fb0(param_1 + 0x404,local_804);
  FUN_00c30100(local_804);
  return param_1 + 0x404;
}

