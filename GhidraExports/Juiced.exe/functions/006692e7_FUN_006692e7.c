// FUN_006692e7 at 006692e7

int __fastcall FUN_006692e7(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar3 = *(uint *)param_1[0x40] & 0xfffff;
  local_c = uVar3;
  if ((param_1[0x32] & 0xffffU) == 0x104) {
    iVar2 = FUN_00689ecb(0x42);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0
                       ,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(*(int *)(param_1[0x40] + 8) + uVar3 * 4);
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_8,&local_10);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x78))(piVar1,local_c,0xf0000,&local_14);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_14,local_10);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x60))();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_0068504c();
  }
  else {
    iVar2 = FUN_00689ecb(0x42);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0
                       ,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x60))();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_0068504c();
  }
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}

