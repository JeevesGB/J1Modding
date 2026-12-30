// FUN_0062bf84 at 0062bf84

undefined4 FUN_0062bf84(int *param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar3 = *param_1;
  local_8 = 0;
  if (iVar3 == 1) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      uVar1 = 0;
      if (*param_3 != 0) {
        do {
          iVar3 = 4;
          do {
            *(uint *)(uVar1 + param_2) = (uint)(*(float *)(uVar1 + *param_3) != 0.0);
            uVar1 = uVar1 + 4;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        } while (uVar1 < 0x40);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else if (iVar3 == 2) {
    if (param_4 != 0) {
      param_1 = (int *)param_4;
      do {
        uVar1 = 0;
        if (*param_3 != 0) {
          do {
            param_4 = 4;
            do {
              uVar2 = __ftol();
              *(undefined4 *)(uVar1 + param_2) = uVar2;
              uVar1 = uVar1 + 4;
              param_4 = param_4 + -1;
            } while (param_4 != 0);
          } while (uVar1 < 0x40);
        }
        param_2 = param_2 + 0x40;
        param_3 = param_3 + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
  }
  else if (iVar3 == 3) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      uVar1 = 0;
      if (*param_3 != 0) {
        do {
          iVar3 = 4;
          do {
            *(undefined4 *)(uVar1 + param_2) = *(undefined4 *)(uVar1 + *param_3);
            uVar1 = uVar1 + 4;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        } while (uVar1 < 0x40);
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 1;
    }
  }
  else {
    local_8 = 0x8876086c;
  }
  return local_8;
}

