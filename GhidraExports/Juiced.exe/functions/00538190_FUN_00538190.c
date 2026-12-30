// FUN_00538190 at 00538190

void FUN_00538190(undefined4 param_1,float *param_2,int *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar2 = param_3;
  iVar3 = FUN_00538050(&param_3,&local_24);
  if (((iVar3 != 0) && ((0.0 <= (float)param_3 || (0.0 <= local_24)))) &&
     (((float)param_3 <= 1.0 || (local_24 <= 1.0)))) {
    param_3 = (int *)(((float)param_3 + local_24) * 0.5);
    if (0.0 <= (float)param_3) {
      if (1.0 < (float)param_3) {
        param_3 = (int *)0x3f800000;
      }
    }
    else {
      param_3 = (int *)0x0;
    }
    FUN_00537c00(param_3);
    if (*piVar2 == 0) {
      *unaff_ESI = local_20;
      unaff_ESI[1] = local_1c;
      unaff_ESI[2] = local_18;
      unaff_ESI[3] = local_14;
      *piVar2 = 1;
      return;
    }
    FUN_00407de0();
    fVar1 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
    if (fVar1 < *param_2) {
      *param_2 = fVar1;
      *unaff_ESI = local_20;
      unaff_ESI[1] = local_1c;
      unaff_ESI[2] = local_18;
      unaff_ESI[3] = local_14;
      return;
    }
  }
  return;
}

