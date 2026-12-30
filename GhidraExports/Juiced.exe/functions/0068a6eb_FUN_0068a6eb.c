// FUN_0068a6eb at 0068a6eb

int __fastcall FUN_0068a6eb(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_2c = ((uint *)param_1[0x40])[3];
  uVar4 = *(uint *)param_1[0x40] & 0xfffff;
  FUN_0064a447(0,&local_1c);
  FUN_0064a447(1,&local_18);
  FUN_0064a447(2,&local_20);
  FUN_0064a447(3,&local_24);
  piVar1 = *(int **)(param_1[0x40] + 0x10);
  uVar2 = (**(code **)(*param_1 + 0x5c))(0x5d);
  iVar3 = FUN_00689ecb(uVar2);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_8,&local_30,&local_28);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*param_1 + 0x70))(piVar1,local_2c,&local_14,local_28);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*param_1 + 100))(local_8,local_14,local_30);
        if (-1 < iVar3) {
          iVar3 = (**(code **)(*param_1 + 0x74))
                            (*(undefined4 *)(param_1[5] + *local_18 * 4),&local_8,&local_c);
          if (-1 < iVar3) {
            iVar3 = (**(code **)(*param_1 + 0x78))(local_18,uVar4,local_14,&local_10);
            if (-1 < iVar3) {
              iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
              if (-1 < iVar3) {
                iVar3 = (**(code **)(*param_1 + 0x74))
                                  (*(undefined4 *)(param_1[5] + *local_1c * 4),&local_8,&local_c);
                if (-1 < iVar3) {
                  iVar3 = (**(code **)(*param_1 + 0x78))(local_1c,uVar4,local_14,&local_10);
                  if (-1 < iVar3) {
                    iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
                    if (-1 < iVar3) {
                      iVar3 = (**(code **)(*param_1 + 0x74))
                                        (*(undefined4 *)(param_1[5] + *local_20 * 4),&local_8,
                                         &local_c);
                      if (-1 < iVar3) {
                        iVar3 = (**(code **)(*param_1 + 0x78))(local_20,uVar4,local_14,&local_10);
                        if (-1 < iVar3) {
                          iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
                          if (-1 < iVar3) {
                            iVar3 = (**(code **)(*param_1 + 0x74))
                                              (*(undefined4 *)(param_1[5] + *local_24 * 4),&local_8,
                                               &local_c);
                            if (-1 < iVar3) {
                              iVar3 = (**(code **)(*param_1 + 0x78))
                                                (local_24,uVar4,local_14,&local_10);
                              if (-1 < iVar3) {
                                iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10,local_c);
                                if (-1 < iVar3) {
                                  iVar3 = (**(code **)(*param_1 + 0x60))();
                                  if (-1 < iVar3) {
                                    iVar3 = FUN_0068504c();
                                    if (-1 < iVar3) {
                                      iVar3 = 0;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}

