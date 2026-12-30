// FUN_005065b0 at 005065b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall FUN_005065b0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *unaff_ESI;
  undefined1 local_30 [48];
  
  if (param_1[0x1e] == 0) {
    if ((float)param_1[0xf] <= *(float *)(param_1[0x10] + 0x110)) {
      return false;
    }
    param_1[0x1e] = 1;
  }
  else {
    fVar1 = *(float *)(param_1[0x12] + 0xc4) + (float)param_1[0x1c];
    param_1[0x1c] = (int)fVar1;
    fVar2 = _DAT_00718204;
    if ((float)param_1[0x1d] < fVar1) {
      param_1[0x1c] = 0;
      param_1[0x1d] = (int)(fVar2 * *(float *)(param_1[0x10] + 200));
      param_1[0x1e] = 0;
      (**(code **)(*param_1 + 0xc))(0,0x3f800000);
      return false;
    }
  }
  FUN_0050cac0(*(undefined4 *)(param_1[0x10] + 0x104));
  iVar3 = (**(code **)(*unaff_ESI + 0x58))(local_30);
  return iVar3 != 0;
}

