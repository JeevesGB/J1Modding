// FUN_00403f80 at 00403f80

void FUN_00403f80(void)

{
  undefined1 local_50 [4];
  undefined1 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined **local_34 [10];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0040bb58;
  pvStack_c = ExceptionList;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = 0;
  ExceptionList = &pvStack_c;
  FUN_00403c40(local_50,(undefined4 *)"vector<T> too long",0x12);
  local_4 = 0;
  FUN_00403ea0(local_34,local_50);
  local_34[0] = &PTR_FUN_0040d11c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_34,&DAT_0040d680);
}

