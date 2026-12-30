// FUN_00619fdb at 00619fdb

int FUN_00619fdb(int *param_1,int *param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  piVar1 = (int *)*param_1;
  local_8 = 0;
  iVar2 = piVar1[1];
  iVar3 = *piVar1;
  iVar6 = piVar1[4];
  if ((param_4 != 0) || (iVar6 == 0)) {
    iVar6 = 1;
  }
  if (-1 < iVar2) {
    if (iVar2 < 4) {
      uVar5 = piVar1[6] * piVar1[5] * iVar6;
      if (iVar3 == 1) {
        uVar4 = 0;
        if (uVar5 != 0) {
          do {
            if (*param_2 == 0) break;
            *(uint *)(*param_3 + uVar4 * 4) = (uint)(*(int *)(*(int *)(*param_2 + 8) + 0x18) != 0);
            uVar4 = uVar4 + 1;
            *param_2 = *(int *)(*param_2 + 0xc);
          } while (uVar4 < uVar5);
        }
        *param_3 = *param_3 + uVar5 * 4;
      }
      else if (iVar3 == 2) {
        uVar4 = 0;
        if (uVar5 != 0) {
          do {
            if (*param_2 == 0) break;
            *(undefined4 *)(*param_3 + uVar4 * 4) = *(undefined4 *)(*(int *)(*param_2 + 8) + 0x18);
            uVar4 = uVar4 + 1;
            *param_2 = *(int *)(*param_2 + 0xc);
          } while (uVar4 < uVar5);
        }
        *param_3 = *param_3 + uVar5 * 4;
      }
      else {
        if (iVar3 != 3) {
          return -0x7fffbffb;
        }
        uVar4 = 0;
        if (uVar5 != 0) {
          do {
            if (*param_2 == 0) break;
            *(float *)(*param_3 + uVar4 * 4) = (float)*(double *)(*(int *)(*param_2 + 8) + 0x18);
            uVar4 = uVar4 + 1;
            *param_2 = *(int *)(*param_2 + 0xc);
          } while (uVar4 < uVar5);
        }
        *param_3 = *param_3 + uVar5 * 4;
      }
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
    if (iVar2 == 4) {
      if (iVar3 == 4) {
        while ((iVar6 != 0 && (*param_2 != 0))) {
          *(undefined4 *)*param_3 = *(undefined4 *)(*(int *)(*param_2 + 8) + 0x18);
          *param_3 = *param_3 + 4;
          iVar6 = iVar6 + -1;
          *param_2 = *(int *)(*param_2 + 0xc);
        }
      }
      else {
        while ((iVar6 != 0 && (*param_2 != 0))) {
          *(undefined4 *)*param_3 = 0;
          *param_3 = *param_3 + 4;
          iVar6 = iVar6 + -1;
          *param_2 = *(int *)(*param_2 + 0xc);
        }
      }
      *param_1 = *param_1 + 0x14;
      return 0;
    }
    if (iVar2 == 5) {
      uVar5 = piVar1[5];
      *param_1 = (int)(piVar1 + 6);
      do {
        if (iVar6 == 0) {
          return local_8;
        }
        param_4 = 0;
        *param_1 = (int)(piVar1 + 6);
        if (uVar5 != 0) {
          do {
            local_8 = FUN_00619fdb(param_1,param_2,param_3,0);
            if (local_8 < 0) {
              return local_8;
            }
            param_4 = param_4 + 1;
          } while (param_4 < uVar5);
        }
        iVar6 = iVar6 + -1;
      } while( true );
    }
  }
  return -0x7fffbffb;
}

