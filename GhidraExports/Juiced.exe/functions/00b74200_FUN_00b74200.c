// FUN_00b74200 at 00b74200

undefined4 FUN_00b74200(undefined4 param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  if (*param_5 < param_3) {
    uVar1 = 3;
  }
  else {
    for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
      *(byte *)(param_4 + local_c) = *(byte *)(param_2 + local_c) ^ 0x41;
    }
    uVar1 = 0;
  }
  return uVar1;
}

