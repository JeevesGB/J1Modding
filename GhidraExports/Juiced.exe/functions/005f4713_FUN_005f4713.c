// FUN_005f4713 at 005f4713

void __thiscall FUN_005f4713(int param_1,int param_2,int param_3,float *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  char cVar3;
  char cVar4;
  
  puVar2 = (ushort *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  puVar1 = puVar2 + *(int *)(param_1 + 0x68);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    cVar4 = (char)((char)*puVar2 << 3) >> 3;
    cVar3 = (char)((char)(*puVar2 >> 5) << 3) >> 3;
    *param_4 = (float)(int)(char)((cVar4 == -0x10) + cVar4) * 0.06666667;
    param_4[1] = (float)(int)(char)((cVar3 == -0x10) + cVar3) * 0.06666667;
    param_4[2] = 1.0;
    param_4[3] = (float)(*puVar2 >> 10) * 0.015873017;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}

