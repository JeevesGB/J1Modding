// FUN_005f3c0f at 005f3c0f

/* WARNING: Removing unreachable block (ram,0x005f3c6f) */
/* WARNING: Removing unreachable block (ram,0x005f3c54) */
/* WARNING: Removing unreachable block (ram,0x005f3c8b) */
/* WARNING: Removing unreachable block (ram,0x005f3ca5) */

void __thiscall FUN_005f3c0f(int param_1,int param_2,int param_3,float *param_4)

{
  uint *puVar1;
  uint *puVar2;
  int extraout_ECX;
  
  puVar2 = (uint *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  puVar1 = puVar2 + *(int *)(param_1 + 0x68);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *param_4 = (float)(*puVar2 & 0x3ff) * 0.0009775171;
    param_4[1] = (float)(*puVar2 >> 10 & 0x3ff) * 0.0009775171;
    param_4[2] = (float)(*puVar2 >> 0x14 & 0x3ff) * 0.0009775171;
    param_4[3] = (float)(*puVar2 >> 0x1e) * 0.33333334;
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

