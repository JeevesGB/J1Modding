// FUN_0059e270 at 0059e270

void __thiscall FUN_0059e270(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 local_10;
  undefined4 local_8;
  
  pfVar1 = (float *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = param_2;
  *pfVar1 = 0.0;
  FUN_0059e650(param_2,0,pfVar1);
  fVar2 = *pfVar1;
  *pfVar1 = fVar2 + 40.0;
  FUN_00516ca0();
  *(float *)(param_1 + 0x18) =
       (((local_10 - local_8) - (fVar2 + 40.0)) - 100.0) / *(float *)(*(int *)(param_1 + 4) + 0x10);
  return;
}

