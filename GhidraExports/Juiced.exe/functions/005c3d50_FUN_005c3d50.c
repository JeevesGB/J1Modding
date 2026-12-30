// FUN_005c3d50 at 005c3d50

undefined4 * FUN_005c3d50(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *unaff_EBX;
  int *unaff_ESI;
  
  param_1[1] = 1;
  param_1[2] = unaff_ESI;
  *param_1 = &PTR_FUN_006fe288;
  param_1[3] = unaff_EBX;
  uVar3 = (**(code **)(*unaff_ESI + 0x14))();
  param_1[4] = uVar3;
  (**(code **)(*unaff_ESI + 0x14))();
  uVar3 = FUN_005c3ec0();
  param_1[5] = uVar3;
  (**(code **)(*unaff_ESI + 0x78))((float)*unaff_EBX);
  (**(code **)(*unaff_ESI + 0x80))(unaff_EBX[3]);
  (**(code **)(*unaff_ESI + 0x84))((uint)(*unaff_EBX * 1000) / (uint)unaff_EBX[4]);
  (**(code **)(*unaff_ESI + 0x8c))(unaff_EBX[3]);
  fVar1 = (float)unaff_EBX[4];
  if (unaff_EBX[4] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)unaff_EBX[3];
  if (unaff_EBX[3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  (**(code **)(*unaff_ESI + 0x94))(fVar1 / fVar2);
  (**(code **)(*unaff_ESI + 0x28))(param_1);
  return param_1;
}

