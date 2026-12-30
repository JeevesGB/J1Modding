// FUN_005b2e30 at 005b2e30

int __fastcall FUN_005b2e30(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x94) * *(float *)(*(int *)(param_1 + 0x30) + 0x54) *
          *(float *)(*(int *)(param_1 + 0x30) + 0x4c);
  if ((DAT_0079d5c8 & 2) == 0) {
    return (int)ROUND(fVar1);
  }
  return (int)ROUND(fVar1);
}

