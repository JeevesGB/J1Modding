// FUN_0068b5b6 at 0068b5b6

int __fastcall FUN_0068b5b6(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  uVar4 = *(uint *)param_1[0x40] & 0xfffff;
  uVar2 = (**(code **)(*param_1 + 0x5c))(4);
  iVar3 = FUN_00689ecb(uVar2);
  if ((((-1 < iVar3) &&
       (iVar3 = (**(code **)(*param_1 + 0x6c))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),
                           &local_c,&local_1c,&local_18), -1 < iVar3)) &&
      (iVar3 = (**(code **)(*param_1 + 0x70))
                         (*(undefined4 *)(param_1[0x40] + 0x10),uVar4,&local_10,local_18),
      -1 < iVar3)) && (iVar3 = (**(code **)(*param_1 + 100))(local_c,local_10,local_1c), -1 < iVar3)
     ) {
    local_8 = 0;
    do {
      piVar1 = (int *)(((uint *)param_1[0x40])[2] + local_8 * uVar4 * 4);
      if ((local_8 == 1) && ((*(uint *)param_1[0x40] & 0xfff00000) == 0x70400000)) {
        local_14 = 0x1000000;
      }
      else {
        local_14 = 0;
      }
      iVar3 = (**(code **)(*param_1 + 0x74))
                        (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_c,&local_20);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*param_1 + 0x78))(piVar1,uVar4,local_10,&local_24);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*param_1 + 0x68))(local_14 ^ local_c,local_24,local_20);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_8 = local_8 + 1;
    } while (local_8 < 3);
    iVar3 = (**(code **)(*param_1 + 0x60))();
    if ((-1 < iVar3) && (iVar3 = FUN_0068504c(), -1 < iVar3)) {
      iVar3 = 0;
    }
  }
  return iVar3;
}

