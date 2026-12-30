// FUN_005f3949 at 005f3949

void __thiscall FUN_005f3949(int param_1,int param_2,int param_3,float *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  int extraout_ECX;
  
  puVar2 = (ushort *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  puVar1 = puVar2 + *(int *)(param_1 + 0x68);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *param_4 = (float)(*puVar2 >> 0xb) * 0.032258064;
    param_4[1] = (float)((*puVar2 & 0x7e0) >> 5) * 0.015873017;
    param_4[2] = (float)((byte)*puVar2 & 0x1f) * 0.032258064;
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

