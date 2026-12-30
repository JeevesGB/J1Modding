// FUN_0068a099 at 0068a099

int __thiscall
FUN_0068a099(int *param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,int *param_6,
            int *param_7,undefined4 param_8,uint param_9,uint param_10,uint param_11,int param_12)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar4 = param_2;
  uVar2 = (**(code **)(*param_1 + 0x5c))(param_2);
  iVar3 = FUN_00689ecb(uVar2);
  piVar1 = param_3;
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*param_1 + 0x6c))
                    (*(undefined4 *)(param_1[5] + *param_3 * 4),&local_8,&local_18,&local_14);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*param_1 + 0x70))(piVar1,param_4,&param_2,local_14);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*param_1 + 100))
                    (-(uint)(param_12 != 0) & 0x400000 | local_8,param_2,local_18);
  piVar1 = param_5;
  if (iVar3 < 0) {
    return iVar3;
  }
  if (iVar4 == 8) {
    param_2 = 0x70000;
    goto LAB_0068a16f;
  }
  if (iVar4 != 9) {
    if (iVar4 == 0x5a) {
      param_2 = 0x30000;
      goto LAB_0068a16f;
    }
    if ((((iVar4 == 6) || (iVar4 == 0xe)) || (iVar4 == 0xf)) || (iVar4 == 7)) {
      param_2 = 0x10000;
      goto LAB_0068a16f;
    }
    if (iVar4 != 0x25) goto LAB_0068a16f;
  }
  param_2 = 0xf0000;
LAB_0068a16f:
  if (((param_5 == (int *)0x0) ||
      (((iVar4 = (**(code **)(*param_1 + 0x74))
                           (*(undefined4 *)(param_1[5] + *param_5 * 4),&local_8,&local_c),
        -1 < iVar4 &&
        (iVar4 = (**(code **)(*param_1 + 0x78))(piVar1,param_8,param_2,&local_10), -1 < iVar4)) &&
       (iVar4 = (**(code **)(*param_1 + 0x68))(local_8 ^ param_9,local_10,local_c), -1 < iVar4))))
     && (((piVar1 = param_6, param_6 == (int *)0x0 ||
          (((iVar4 = (**(code **)(*param_1 + 0x74))
                               (*(undefined4 *)(param_1[5] + *param_6 * 4),&local_8,&local_c),
            -1 < iVar4 &&
            (iVar4 = (**(code **)(*param_1 + 0x78))(piVar1,param_8,param_2,&local_10), -1 < iVar4))
           && (iVar4 = (**(code **)(*param_1 + 0x68))(local_8 ^ param_10,local_10,local_c),
              -1 < iVar4)))) &&
         (((piVar1 = param_7, param_7 == (int *)0x0 ||
           (((iVar4 = (**(code **)(*param_1 + 0x74))
                                (*(undefined4 *)(param_1[5] + *param_7 * 4),&local_8,&local_c),
             -1 < iVar4 &&
             (iVar4 = (**(code **)(*param_1 + 0x78))(piVar1,param_8,param_2,&local_10), -1 < iVar4))
            && (iVar4 = (**(code **)(*param_1 + 0x68))(local_8 ^ param_11,local_10,local_c),
               -1 < iVar4)))) &&
          ((iVar4 = (**(code **)(*param_1 + 0x60))(), -1 < iVar4 &&
           (iVar4 = FUN_0068504c(), -1 < iVar4)))))))) {
    iVar4 = 0;
  }
  return iVar4;
}

