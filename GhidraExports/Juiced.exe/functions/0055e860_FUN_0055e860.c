// FUN_0055e860 at 0055e860

void FUN_0055e860(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2[1] == DAT_0075e250) {
    piVar3 = (int *)FUN_0055fae0();
    iVar4 = FUN_00560660();
    if (iVar4 == -1) {
      iVar4 = (**(code **)(*piVar3 + 4))();
      local_c = (**(code **)(*param_1 + 0xc))();
      *(undefined4 *)(local_c * 0x48 + 4 + param_1[0x48]) = *param_2;
      *(undefined2 *)(local_c * 0x48 + 8 + param_1[0x48]) = 0;
      (**(code **)(*param_1 + 0x10))(local_c);
      FUN_00569020(&DAT_0075a32c,1,1);
      if (iVar4 == -1) {
        iVar5 = 0;
      }
      else {
        iVar5 = piVar3[9] + iVar4 * 0x3c;
      }
      *(int *)(iVar5 + 4) = local_c;
      if (iVar4 == -1) {
        uRam00000038 = 1;
      }
      else {
        *(undefined4 *)(piVar3[9] + iVar4 * 0x3c + 0x38) = 1;
      }
    }
    local_8 = 0;
    local_4 = 0;
    local_c = -1;
    FUN_0055e4a0(param_2 + 2,&local_c,&local_8,&local_4);
    if (iVar4 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar3[9] + iVar4 * 0x3c;
    }
    if (*(int *)(iVar5 + 0x14) != -1) {
      piVar1 = (int *)(DAT_0079d29c + *(int *)(iVar5 + 0x14) * 0x18);
      *piVar1 = *piVar1 + -1;
    }
    if (iVar4 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar3[9] + iVar4 * 0x3c;
    }
    *(int *)(iVar5 + 0x14) = local_c;
    if (iVar4 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar3[9] + iVar4 * 0x3c;
    }
    *(undefined4 *)(iVar5 + 0x18) = local_8;
    if (iVar4 == -1) {
      iVar5 = 0;
    }
    else {
      iVar5 = piVar3[9] + iVar4 * 0x3c;
    }
    *(undefined4 *)(iVar5 + 0x1c) = local_4;
    if (iVar4 == -1) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar3[9] + iVar4 * 0x3c;
    }
    *(undefined4 *)(iVar4 + 0x2c) = 1;
    piVar3[1] = piVar3[1] + -1;
    uVar2 = piVar3[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*piVar3)(0);
      }
      else {
        (**(code **)*piVar3)(1);
      }
    }
    if ((param_1[6] - param_1[5] & 0xfffffffcU) != 0) {
      if (param_1[6] - param_1[5] >> 2 == 0) {
        iVar4 = -1;
      }
      else {
        (**(code **)(*param_1 + 0x2c))(*(undefined4 *)param_1[5]);
        iVar4 = *(int *)param_1[5];
      }
      *(undefined4 *)(param_1[0x4c] + 0x20 + iVar4 * 0x24) = 1;
    }
  }
  return;
}

