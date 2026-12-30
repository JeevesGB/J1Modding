// FUN_005b92a0 at 005b92a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b92a0(float param_1)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float local_4;
  
  fVar2 = *(float *)(in_EAX + 0xc) - *(float *)(in_EAX + 8);
  local_4 = ABS(fVar2);
  if (0.0 < local_4) {
    fVar2 = fVar2 / param_1;
    if (0.0 <= fVar2) {
      fVar1 = *(float *)(in_EAX + 0x14);
    }
    else {
      fVar1 = *(float *)(in_EAX + 0x10);
    }
    *(float *)(in_EAX + 8) = fVar2 / fVar1 + *(float *)(in_EAX + 8);
    fVar2 = *(float *)(in_EAX + 8);
    if (_DAT_0071d70c <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
      *(float *)(in_EAX + 8) = fVar2;
      (**(code **)(**(int **)(in_EAX + 0x20) + 0x10))(*(undefined4 *)(in_EAX + 8));
    }
    else {
      *(float *)(in_EAX + 8) = _DAT_0071d70c;
      (**(code **)(**(int **)(in_EAX + 0x20) + 0x10))(*(undefined4 *)(in_EAX + 8));
    }
  }
  if (*(int **)(in_EAX + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_EAX + 0x1c) + 0x28))(in_EAX + 0x28,param_1);
  }
  return;
}

