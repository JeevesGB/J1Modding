// FUN_007baf80 at 007baf80

int FUN_007baf80(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 local_8;
  
  if (((param_2 == 0) || (param_1 == 0)) || (param_3 < 1)) {
    param_1 = 0;
  }
  else {
    for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
      uVar1 = FUN_007bae30((int)(uint)*(byte *)(param_2 + local_8) >> 4);
      *(undefined1 *)(param_1 + local_8 * 2) = uVar1;
      uVar1 = FUN_007bae30(*(byte *)(param_2 + local_8) & 0xf);
      *(undefined1 *)(param_1 + 1 + local_8 * 2) = uVar1;
    }
    *(undefined1 *)(param_1 + param_3 * 2) = 0;
  }
  return param_1;
}

