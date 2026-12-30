// FUN_0041a3d0 at 0041a3d0

void FUN_0041a3d0(undefined4 param_1)

{
  int *piVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_LAB_006ede28;
  if (in_EAX == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = in_EAX + -4;
  }
  unaff_ESI[2] = iVar3;
  piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3);
  *piVar1 = *piVar1 + 1;
  unaff_ESI[5] = 0x3f800000;
  iVar3 = _rand();
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  unaff_ESI[3] = param_1;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = fVar2 * 0.0009155553 + 1.0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  return;
}

