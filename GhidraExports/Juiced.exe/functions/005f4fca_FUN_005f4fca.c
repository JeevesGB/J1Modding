// FUN_005f4fca at 005f4fca

/* WARNING: Removing unreachable block (ram,0x005f5009) */

void __thiscall FUN_005f4fca(int param_1,int param_2,int param_3,float *param_4)

{
  uint *puVar1;
  float fVar2;
  uint *puVar3;
  int extraout_ECX;
  
  puVar3 = (uint *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  puVar1 = puVar3 + *(int *)(param_1 + 0x68);
  for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
    fVar2 = (float)(*puVar3 & 0xffff) * 1.5259022e-05;
    param_4[2] = fVar2;
    param_4[1] = fVar2;
    *param_4 = fVar2;
    param_4[3] = (float)*(ushort *)((int)puVar3 + 2) * 1.5259022e-05;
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

