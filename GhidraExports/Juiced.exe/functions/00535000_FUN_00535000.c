// FUN_00535000 at 00535000

void FUN_00535000(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  float10 fVar2;
  undefined4 uVar3;
  float local_40;
  float local_3c;
  float local_38;
  
  if ((float)unaff_EBX[4] != 0.0) {
    if ((float)param_1[4] == 0.0) {
      *unaff_EDI = *unaff_EBX;
      unaff_EDI[1] = unaff_EBX[1];
      unaff_EDI[2] = unaff_EBX[2];
      unaff_EDI[3] = unaff_EBX[3];
      unaff_EDI[4] = unaff_EBX[4];
      return;
    }
    FUN_00407de0();
    fVar2 = (float10)FUN_00407c80(local_40 * local_40 + local_3c * local_3c + local_38 * local_38);
    if (fVar2 + (float10)(float)param_1[4] < (float10)(float)unaff_EBX[4]) {
      *unaff_EDI = *unaff_EBX;
      unaff_EDI[1] = unaff_EBX[1];
      unaff_EDI[2] = unaff_EBX[2];
      unaff_EDI[3] = unaff_EBX[3];
      unaff_EDI[4] = unaff_EBX[4];
      return;
    }
    if ((float10)(float)param_1[4] <= fVar2 + (float10)(float)unaff_EBX[4]) {
      FUN_00407c00();
      FUN_00407c90(unaff_EBX[4]);
      FUN_00407de0();
      FUN_00407c90(param_1[4]);
      FUN_00407ce0();
      uVar3 = 0x3f000000;
      FUN_00407ce0(0x3f000000);
      puVar1 = (undefined4 *)FUN_00407c90(uVar3);
      *unaff_EDI = *puVar1;
      unaff_EDI[1] = puVar1[1];
      unaff_EDI[2] = puVar1[2];
      unaff_EDI[3] = puVar1[3];
      FUN_00407de0();
      fVar2 = (float10)FUN_00407c50();
      unaff_EDI[4] = (float)fVar2;
      return;
    }
  }
  *unaff_EDI = *param_1;
  unaff_EDI[1] = param_1[1];
  unaff_EDI[2] = param_1[2];
  unaff_EDI[3] = param_1[3];
  unaff_EDI[4] = param_1[4];
  return;
}

