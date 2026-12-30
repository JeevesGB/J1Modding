// FUN_005f5064 at 005f5064

void __thiscall FUN_005f5064(int param_1,int param_2,int param_3,float *param_4)

{
  ushort *puVar1;
  int extraout_ECX;
  ushort *puVar2;
  
  puVar1 = (ushort *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  puVar2 = (ushort *)(*(int *)(param_1 + 0x74) + (int)puVar1);
  for (; puVar1 < puVar2; puVar1 = puVar1 + 3) {
    *param_4 = (float)puVar1[2] * 1.5259022e-05;
    param_4[1] = (float)puVar1[1] * 1.5259022e-05;
    param_4[2] = (float)*puVar1 * 1.5259022e-05;
    param_4[3] = 1.0;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -4);
    param_1 = extraout_ECX;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}

