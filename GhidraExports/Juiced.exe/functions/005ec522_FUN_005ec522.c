// FUN_005ec522 at 005ec522

void __fastcall FUN_005ec522(int param_1)

{
  float fVar1;
  
  if ((*(int *)(param_1 + 4) == 0x32545844) || (*(int *)(param_1 + 4) == 0x33545844)) {
    fVar1 = 15.0;
  }
  else {
    fVar1 = 255.0;
  }
  *(float *)(param_1 + 0x80) = fVar1;
  *(float *)(param_1 + 0x84) = 1.0 / fVar1;
  *(float *)(param_1 + 0x24) =
       (float)(int)ROUND(*(float *)(param_1 + 0x24) * 31.0 + 0.5) * 0.032258064;
  *(float *)(param_1 + 0x28) =
       (float)(int)ROUND(*(float *)(param_1 + 0x28) * 63.0 + 0.5) * 0.015873017;
  *(float *)(param_1 + 0x2c) =
       (float)(int)ROUND(*(float *)(param_1 + 0x2c) * 31.0 + 0.5) * 0.032258064;
  *(float *)(param_1 + 0x30) =
       (float)(int)ROUND(*(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x30) + 0.5) *
       *(float *)(param_1 + 0x84);
  return;
}

