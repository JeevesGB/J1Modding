// FUN_0063c9ba at 0063c9ba

undefined4 FUN_0063c9ba(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  float local_18 [4];
  undefined4 local_8;
  
  local_8 = 0;
  if ((int)param_2 < 0) {
    piVar6 = (int *)~param_2;
  }
  else {
    piVar6 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar6 + 4) = 0;
    *(undefined4 *)*piVar6 = 2;
    *(undefined4 *)(*piVar6 + 0x10) = 0;
    *(undefined4 *)(*piVar6 + 0x14) = 1;
    *(undefined4 *)(*piVar6 + 0x18) = 1;
    piVar6 = (int *)FUN_0063a839(param_2,1,1);
    if (piVar6 == (int *)0x0) {
      return 0x8876086c;
    }
  }
  piVar1 = (int *)piVar6[1];
  if ((piVar1[4] == 0) || (piVar6[2] != -1)) {
    if (*(int *)(param_1 + 0x3c) == 3) {
      uVar4 = FUN_00634dab(~(uint)piVar6,param_3);
      return uVar4;
    }
    if ((-1 < piVar1[1]) && (piVar1[1] < 4)) {
      uVar2 = piVar1[5];
      iVar3 = *piVar1;
      if (((iVar3 == 3) && (piVar1[6] == 1)) && ((uVar2 == 3 || (uVar2 == 4)))) {
        local_18[0] = (float)(param_3 >> 0x10 & 0xff) * 0.003921569;
        local_18[1] = (float)(param_3 >> 8 & 0xff) * 0.003921569;
        uVar5 = 0;
        local_18[2] = (float)(param_3 & 0xff) * 0.003921569;
        local_18[3] = (float)(param_3 >> 0x18) * 0.003921569;
        if (uVar2 != 0) {
          do {
            *(float *)(*piVar6 + uVar5 * 4) = local_18[uVar5];
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar2);
        }
      }
      else {
        if (uVar2 != 1) {
          return 0x8876086c;
        }
        if (piVar1[6] != 1) {
          return 0x8876086c;
        }
        if (iVar3 == 1) {
          if ((*(uint *)*piVar6 == 0) == (param_3 == 0)) {
            return local_8;
          }
          *(uint *)*piVar6 = (uint)(param_3 != 0);
        }
        else if (iVar3 == 2) {
          if (*(uint *)*piVar6 == param_3) {
            return local_8;
          }
          *(uint *)*piVar6 = param_3;
        }
        else {
          if (iVar3 != 3) {
            return 0x8876086c;
          }
          if (*(float *)*piVar6 == (float)(int)param_3) {
            return local_8;
          }
          *(float *)*piVar6 = (float)(int)param_3;
        }
      }
      uVar4 = FUN_0062f0b9(piVar6);
      return uVar4;
    }
  }
  return 0x8876086c;
}

