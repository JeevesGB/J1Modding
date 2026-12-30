// FUN_0053f760 at 0053f760

uint * FUN_0053f760(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = (uint *)*param_1;
  if ((*puVar2 & 1) != 0) {
    *param_1 = (int)(puVar2 + 1);
    puVar1 = puVar2 + 5;
    puVar2[2] = (uint)puVar1;
    puVar2[4] = (uint)(puVar1 + puVar2[1]);
    *param_1 = (int)(puVar1 + puVar2[1] + puVar2[3]);
    *puVar2 = *puVar2 | 2;
    return puVar2;
  }
  *param_1 = (int)(puVar2 + 8);
  uVar3 = FUN_0053f760(param_1);
  puVar2[1] = uVar3;
  uVar3 = FUN_0053f760(param_1);
  puVar2[2] = uVar3;
  uVar3 = FUN_0053f760(param_1);
  puVar2[3] = uVar3;
  uVar3 = FUN_0053f760(param_1);
  puVar2[4] = uVar3;
  *puVar2 = *puVar2 | 2;
  return puVar2;
}

