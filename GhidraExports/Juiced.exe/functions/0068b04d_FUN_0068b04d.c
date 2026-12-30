// FUN_0068b04d at 0068b04d

int __fastcall FUN_0068b04d(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)param_1[0x40] & 0xfff00000;
  iVar2 = 0;
  uVar3 = *(uint *)param_1[0x40] & 0xfffff;
  if (uVar1 != 0x73000000) {
    if (uVar1 == 0x73900000) {
      iVar2 = 3;
      goto LAB_0068b0a3;
    }
    if (uVar1 == 0x73a00000) {
      iVar2 = 4;
      goto LAB_0068b0a3;
    }
    if (uVar1 == 0x73b00000) {
      iVar2 = 5;
      goto LAB_0068b0a3;
    }
    if (uVar1 != 0x73c00000) goto LAB_0068b0a3;
  }
  iVar2 = 2;
LAB_0068b0a3:
  iVar2 = FUN_00689ecb(iVar2 << 0x10 | 0x29);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),&local_10
                           ,&local_8), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*param_1 + 0x78))
                         (*(undefined4 *)(param_1[0x40] + 8),uVar3,0xf0000,&local_c), -1 < iVar2))
     && (iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2)) {
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)
                        (param_1[5] + *(int *)(uVar3 * 4 + *(int *)(param_1[0x40] + 8)) * 4),
                       &local_10,&local_8);
    if (((-1 < iVar2) &&
        (iVar2 = (**(code **)(*param_1 + 0x78))
                           (*(int *)(param_1[0x40] + 8) + uVar3 * 4,uVar3,0xf0000,&local_c),
        -1 < iVar2)) &&
       ((iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2 &&
        ((iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2 &&
         (iVar2 = FUN_0068504c(), -1 < iVar2)))))) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

