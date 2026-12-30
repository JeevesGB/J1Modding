// FUN_005f3b58 at 005f3b58

void __thiscall FUN_005f3b58(int param_1,int param_2,int param_3,float *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  int extraout_ECX;
  
  puVar2 = (ushort *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  puVar1 = puVar2 + *(int *)(param_1 + 0x68);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *param_4 = (float)(*(byte *)((int)puVar2 + 1) & 0xf) * 0.06666667;
    param_4[1] = (float)(byte)((byte)*puVar2 >> 4) * 0.06666667;
    param_4[2] = (float)((byte)*puVar2 & 0xf) * 0.06666667;
    param_4[3] = (float)(*puVar2 >> 0xc) * 0.06666667;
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

