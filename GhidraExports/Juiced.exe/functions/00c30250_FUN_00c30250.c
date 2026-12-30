// FUN_00c30250 at 00c30250

int __fastcall FUN_00c30250(int param_1)

{
  char local_804 [1024];
  undefined1 local_404 [1024];
  
  (*DAT_0104d5e2)(0x400,local_404);
  _sprintf(local_804,&DAT_010392c8,local_404,param_1 + 4);
  FUN_00c55fb0(param_1 + 0x404,local_804);
  FUN_00c30100(local_804);
  return param_1 + 0x404;
}

