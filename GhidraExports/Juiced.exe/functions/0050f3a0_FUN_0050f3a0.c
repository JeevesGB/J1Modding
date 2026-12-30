// FUN_0050f3a0 at 0050f3a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0050f3a0(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 *in_EAX;
  int iVar5;
  float10 fVar6;
  float local_10;
  int local_c;
  float local_8;
  int local_4;
  
  piVar4 = param_3;
  iVar5 = param_3[0x12];
  fVar2 = *(float *)(iVar5 + 0xc4);
  *param_2 = *(undefined4 *)(iVar5 + 0x110);
  param_2[1] = *(undefined4 *)(iVar5 + 0x114);
  param_2[2] = *(undefined4 *)(iVar5 + 0x118);
  param_2[3] = *(undefined4 *)(iVar5 + 0x11c);
  iVar5 = param_3[0x12];
  *param_1 = *(undefined4 *)(iVar5 + 0x120);
  param_1[1] = *(undefined4 *)(iVar5 + 0x124);
  param_1[2] = *(undefined4 *)(iVar5 + 0x128);
  param_1[3] = *(undefined4 *)(iVar5 + 300);
  if (in_EAX != (undefined4 *)0x0) {
    iVar5 = param_3[0x12];
    *in_EAX = *(undefined4 *)(iVar5 + 0x130);
    in_EAX[1] = *(undefined4 *)(iVar5 + 0x134);
    in_EAX[2] = *(undefined4 *)(iVar5 + 0x138);
    in_EAX[3] = *(undefined4 *)(iVar5 + 0x13c);
  }
  if (fVar2 < 0.0 == (fVar2 == 0.0)) {
    if ((param_3[0x2b] < 1) && (param_3[0x2d] != 0)) {
      return 0;
    }
    if ((param_3[0x33] != 0) || (param_3[0x2d] != 0)) {
      thunk_FUN_01062030();
      if (param_3[1] == 0) {
        param_3[0xb] = 0;
        param_3[0xc] = 0;
        param_3[0xd] = 0;
        param_3[0xe] = local_4;
      }
      else if (_DAT_00724750 <
               ((float)param_3[0x2f] - local_10) * ((float)param_3[0x2f] - local_10) +
               ((float)param_3[0x31] - local_8) * ((float)param_3[0x31] - local_8)) {
        if (*(int *)(param_3[0x12] + 0x140) != 0) {
          fVar6 = (float10)FUN_00505100();
          param_3[0x2e] = (int)(float)fVar6;
        }
        param_3[0x2f] = (int)local_10;
        param_3[0x30] = local_c;
        param_3[0x31] = (int)local_8;
        param_3[0x32] = local_4;
      }
      fVar2 = *(float *)(param_3[0x12] + 200);
      FUN_0050cac0(0x447a0000);
      param_3[0x2c] = 0;
      if (*(float *)(param_3[0x10] + 0x110) <= (float)param_3[0xf]) {
        param_3[0x37] = (int)((float)param_3[0x37] - _DAT_0072474c);
      }
      iVar5 = (**(code **)(*param_3 + 0x28))();
      fVar3 = fVar2 * *(float *)(param_3[0x10] + 0x110);
      pfVar1 = (float *)(param_3 + 0xf);
      param_3 = (int *)DAT_00724748;
      if (fVar3 < *pfVar1 != (fVar3 == *pfVar1)) {
        do {
          if ((float)piVar4[0x37] < 0.0 == ((float)piVar4[0x37] == 0.0)) {
            return 1;
          }
          if (iVar5 < 1) {
            return 1;
          }
          fVar3 = *(float *)(piVar4[0x10] + 0xc4);
          piVar4[0x36] = piVar4[0x36] + 1;
          piVar4[0x37] = (int)(fVar3 + (float)piVar4[0x37]);
          FUN_0050f280(param_3);
          param_3 = (int *)(_DAT_00724744 + (float)param_3);
          if (piVar4[0x36] == piVar4[0x17]) {
            piVar4[0x36] = 0;
          }
          fVar3 = fVar2 * *(float *)(piVar4[0x10] + 0x110);
          iVar5 = iVar5 + -1;
        } while (fVar3 < (float)piVar4[0xf] != (fVar3 == (float)piVar4[0xf]));
      }
    }
  }
  return 1;
}

