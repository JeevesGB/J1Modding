// FUN_005f3fcb at 005f3fcb

/* WARNING: Removing unreachable block (ram,0x005f4037) */
/* WARNING: Removing unreachable block (ram,0x005f4015) */
/* WARNING: Removing unreachable block (ram,0x005f4065) */

void __thiscall FUN_005f3fcb(int param_1,int param_2,int param_3,float *param_4)

{
  uint *puVar1;
  ushort uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
  puVar1 = puVar3 + *(int *)(param_1 + 0x68) * 2;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 2) {
    *param_4 = (float)(*puVar3 & 0xffff) * 1.5259022e-05;
    param_4[1] = (float)(*puVar3 >> 0x10) * 1.5259022e-05;
    uVar2 = __aullshr();
    param_4[2] = (float)uVar2 * 1.5259022e-05;
    param_4[3] = (float)*(ushort *)((int)puVar3 + 6) * 1.5259022e-05;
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

