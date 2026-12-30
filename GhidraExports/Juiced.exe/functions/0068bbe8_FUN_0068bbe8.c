// FUN_0068bbe8 at 0068bbe8

int __fastcall FUN_0068bbe8(int *param_1)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_00689ecb(0x1b);
  if (-1 < iVar1) {
    local_8 = (int *)0x0;
    iVar1 = (**(code **)(*param_1 + 0x68))(0xf0000800,&DAT_00e40000,0);
    if ((((-1 < iVar1) &&
         (iVar1 = (**(code **)(*param_1 + 0x74))
                            (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),
                             &local_8,&local_c), -1 < iVar1)) &&
        (iVar1 = (**(code **)(*param_1 + 0x68))(local_8,&DAT_00e40000,local_c), -1 < iVar1)) &&
       ((iVar1 = (**(code **)(*param_1 + 0x60))(), -1 < iVar1 &&
        (iVar1 = FUN_0068504c(), -1 < iVar1)))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

