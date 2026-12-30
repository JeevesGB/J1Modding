// FUN_0066913a at 0066913a

int __fastcall FUN_0066913a(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = *(uint *)param_1[0x40];
  iVar3 = FUN_00689ecb(0x42);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0
                       ,0);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
      if (-1 < iVar3) {
        piVar1 = (int *)(*(int *)(param_1[0x40] + 8) + (uVar2 & 0xfffff) * 4);
        iVar3 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_8,&local_c);
        if (-1 < iVar3) {
          iVar3 = (**(code **)(*param_1 + 0x78))(piVar1,uVar2 & 0xfffff,0xf0000,&local_10);
          if (-1 < iVar3) {
            iVar3 = (**(code **)(*param_1 + 0x68))(local_8,local_10 | 0x9000000,local_c);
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
  return iVar3;
}

