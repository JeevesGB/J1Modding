// FUN_004bc050 at 004bc050

undefined1 __fastcall FUN_004bc050(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  fVar1 = 0.0;
  if (0.0 < *(float *)(param_1 + 4)) {
    fVar1 = *(float *)(param_1 + 4);
  }
  uVar3 = fVar1 < *(float *)(param_1 + 8);
  if ((bool)uVar3) {
    fVar1 = *(float *)(param_1 + 8);
  }
  if (fVar1 < *(float *)(param_1 + 0xc)) {
    uVar3 = 2;
    fVar1 = *(float *)(param_1 + 0xc);
  }
  if (fVar1 < *(float *)(param_1 + 0x14)) {
    uVar3 = 4;
    fVar1 = *(float *)(param_1 + 0x14);
  }
  if (fVar1 < *(float *)(param_1 + 0x18)) {
    uVar3 = 5;
    fVar1 = *(float *)(param_1 + 0x18);
  }
  if (fVar1 < *(float *)(param_1 + 0x1c)) {
    uVar3 = 6;
    fVar1 = *(float *)(param_1 + 0x1c);
  }
  if (fVar1 < *(float *)(param_1 + 0x20)) {
    uVar3 = 7;
    fVar1 = *(float *)(param_1 + 0x20);
  }
  if (fVar1 < *(float *)(param_1 + 0x24)) {
    uVar3 = 8;
    fVar1 = *(float *)(param_1 + 0x24);
  }
  uVar2 = 9;
  if (*(float *)(param_1 + 0x28) <= fVar1) {
    uVar2 = uVar3;
  }
  return uVar2;
}

