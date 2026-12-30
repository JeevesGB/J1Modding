// FUN_0058fea0 at 0058fea0

void __fastcall FUN_0058fea0(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x14))();
  uVar1 = (uint)((float10)*(float *)(param_1 + 0x18) < fVar2 * (float10)*(float *)(param_1 + 0x1c));
  *(uint *)(param_1 + 0x10) = uVar1;
  if (*(int *)(param_1 + 4) == 0) {
    *(uint *)(param_1 + 8) = uVar1;
    return;
  }
  if ((uVar1 != 0) && (*(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(param_1 + 8) = 1;
    *(uint *)(param_1 + 0xc) = uVar1;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(uint *)(param_1 + 0xc) = uVar1;
  return;
}

