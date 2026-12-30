// FUN_004953d0 at 004953d0

void FUN_004953d0(void)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  
  FUN_004952f0();
  FUN_00495080();
  if (*(int *)(in_EAX + 0x40) != 0) {
    (**(code **)(**(int **)(in_EAX + 0x40) + 0x1c))
              (*(float *)(in_EAX + 0x19c) * *(float *)(in_EAX + 0x144));
  }
  if (1 < *(uint *)(in_EAX + 0x7c)) {
    piVar2 = (int *)(in_EAX + 0x44);
    uVar1 = 1;
    do {
      if (*piVar2 != 0) {
        (**(code **)(*(int *)*piVar2 + 0x1c))
                  ((float)piVar2[0x57] * *(float *)(in_EAX + 0x144) * *(float *)(in_EAX + 0x80));
      }
      if (piVar2[5] != 0) {
        (**(code **)(*(int *)piVar2[5] + 0x1c))
                  ((float)piVar2[0x57] * *(float *)(in_EAX + 0x144) * *(float *)(in_EAX + 0x84));
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(uint *)(in_EAX + 0x7c));
  }
  return;
}

