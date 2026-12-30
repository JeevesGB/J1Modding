// FUN_00506470 at 00506470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00506470(int param_1,float param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_0050cc50(param_2,param_3);
  pfVar1 = (float *)(param_1 + 0x60);
  *pfVar1 = *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x38);
  FUN_00407c00();
  fVar3 = _DAT_007246f4 * *pfVar1;
  fVar2 = *(float *)(param_1 + 0x3c);
  fVar4 = _DAT_007246f4 * *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x68) = _DAT_007246f4 * *(float *)(param_1 + 0x68) * fVar2;
  *pfVar1 = fVar3 * fVar2;
  *(float *)(param_1 + 100) = fVar4 * fVar2;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  if (0.0 < param_2) {
    *(float *)(param_1 + 0x74) =
         _DAT_00718204 * *(float *)(*(int *)(param_1 + 0x40) + 200) + *(float *)(param_1 + 0x70);
  }
  return;
}

