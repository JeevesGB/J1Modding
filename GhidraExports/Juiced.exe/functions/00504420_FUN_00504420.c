// FUN_00504420 at 00504420

bool FUN_00504420(int param_1,undefined4 param_2)

{
  int iVar1;
  float *unaff_EBX;
  float *unaff_ESI;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [36];
  
  if (*(int *)(param_1 + 0x9c) == 0) {
    return false;
  }
  FUN_0049f780();
  if (*unaff_ESI <= *unaff_EBX) {
    local_2c = *unaff_ESI;
  }
  else {
    local_2c = *unaff_EBX;
  }
  if (unaff_ESI[2] <= unaff_EBX[2]) {
    local_28 = unaff_ESI[2];
  }
  else {
    local_28 = unaff_EBX[2];
  }
  if (*unaff_EBX <= *unaff_ESI) {
    local_34 = *unaff_ESI;
  }
  else {
    local_34 = *unaff_EBX;
  }
  if (unaff_EBX[2] <= unaff_ESI[2]) {
    local_30 = unaff_ESI[2];
  }
  else {
    local_30 = unaff_EBX[2];
  }
  iVar1 = FUN_0053f220(local_24,&local_2c,&local_34,param_2,0);
  return iVar1 != 0;
}

