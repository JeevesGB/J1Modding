// FUN_0068b276 at 0068b276

int __fastcall FUN_0068b276(int *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = FUN_00689ecb(1);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,
                       &local_1c,&local_18);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 0x70))
                        (*(undefined4 *)(param_1[0x40] + 0x10),*(undefined4 *)(param_1[0x40] + 0xc),
                         &local_c,local_18);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*param_1 + 100))(local_8,local_c,local_1c);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*param_1 + 0x74))
                            (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),
                             &local_8,&local_10);
          if (-1 < iVar1) {
            iVar1 = (**(code **)(*param_1 + 0x78))
                              (*(undefined4 *)(param_1[0x40] + 8),
                               *(undefined4 *)(param_1[0x40] + 0xc),local_c,&local_14);
            if (-1 < iVar1) {
              if ((local_8 & 0xb000000) == 0) {
                local_14 = local_14 | 0x1000000;
              }
              else {
                local_14 = local_14 | 0xc000000;
                local_8 = local_8 & 0xf4ffffff;
              }
              iVar1 = (**(code **)(*param_1 + 0x68))(local_8,local_14,local_10);
              if (-1 < iVar1) {
                iVar1 = (**(code **)(*param_1 + 0x60))();
                if (-1 < iVar1) {
                  iVar1 = FUN_0068504c();
                  if (-1 < iVar1) {
                    iVar1 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}

