// FUN_00c51490 at 00c51490

undefined4 FUN_00c51490(undefined4 param_1)

{
  char cVar1;
  undefined1 local_20c [256];
  undefined1 local_10c [260];
  undefined4 local_8;
  
  cVar1 = FUN_00c51340(local_20c,0x100);
  if (cVar1 == '\0') {
    local_8 = 99;
  }
  else {
    (*DAT_0104d626)(0x100,local_10c);
    (*DAT_0104d70e)(local_20c);
    local_8 = FUN_00c52a00(param_1);
    (*DAT_0104d70e)(local_10c);
  }
  return local_8;
}

