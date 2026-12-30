// FUN_006042d7 at 006042d7

int __thiscall FUN_006042d7(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int local_14 [4];
  
  local_14[3] = FUN_004eea60(param_4 * 0xc);
  if (local_14[3] == 0) {
    param_4 = -0x7ff8fff2;
    iVar4 = param_4;
  }
  else {
    uVar3 = 0;
    iVar4 = local_14[3];
    do {
      local_14[uVar3] = iVar4;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + param_4 * 4;
    } while (uVar3 < 3);
    uVar3 = 0;
    if (param_4 != 0) {
      do {
        *(undefined4 *)(local_14[0] + uVar3 * 4) = *(undefined4 *)(param_1 + 0x2c);
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_4);
    }
    iVar4 = FUN_005ffc2e(local_14[1],param_4);
    if (-1 < iVar4) {
      uVar5 = FUN_005ffc2e(local_14[2],param_4);
      iVar4 = (int)uVar5;
      if (-1 < (int)uVar5) {
        iVar4 = FUN_006019f0(param_2,param_4 & 0xfffff | 0x20500000,local_14[1],param_3,
                             (int)((ulonglong)uVar5 >> 0x20),0);
        if ((-1 < iVar4) &&
           (iVar4 = FUN_006019f0(param_2,param_4 & 0xfffff | 0x11000000,local_14[2],local_14[1],0,0)
           , -1 < iVar4)) {
          uVar3 = 0;
          if (param_4 != 0) {
            do {
              iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) +
                              *(int *)(local_14[2] + uVar3 * 4) * 4);
              *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0xa8);
              uVar2 = *(undefined4 *)
                       (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                *(int *)(*(int *)(param_1 + 8) + 0xa8) * 4) + 8);
              *(uint *)(iVar4 + 0x10) = uVar3;
              uVar3 = uVar3 + 1;
              *(undefined4 *)(iVar4 + 0xc) = uVar2;
            } while (uVar3 < param_4);
          }
          piVar1 = (int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) +
                                   *(int *)(*(int *)(param_1 + 8) + 0xa8) * 4) + 8);
          *piVar1 = *piVar1 + 1;
          param_4 = 0;
          iVar4 = param_4;
        }
      }
    }
  }
  param_4 = iVar4;
  FUN_004eead0(local_14[3]);
  return param_4;
}

