// FUN_00403320 at 00403320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403320(float param_1)

{
  float fVar1;
  int in_EAX;
  float local_8;
  
  if ((*(int *)(in_EAX + 8) != 0) && (*(float *)(*(int *)(in_EAX + 8) + 0x174) != 0.0)) {
    fVar1 = _DAT_007104ec * *(float *)(*(int *)(in_EAX + 8) + 0x174) * param_1;
    local_8 = _DAT_007104e8 * *(float *)(*(int *)(in_EAX + 8) + 0x174) * param_1;
    if (_DAT_007104f4 * param_1 <= local_8) {
      local_8 = _DAT_007104f4 * param_1;
    }
    if (_DAT_007104f0 * param_1 <= fVar1) {
      FUN_00403130(_DAT_007104f0 * param_1,local_8);
      return;
    }
    FUN_00403130(fVar1,local_8);
  }
  return;
}

