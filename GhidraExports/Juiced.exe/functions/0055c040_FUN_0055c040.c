// FUN_0055c040 at 0055c040

void __thiscall FUN_0055c040(int param_1,float param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  param_2 = param_2 + *(float *)(param_1 + 0x274);
  *(float *)(param_1 + 0x274) = param_2;
  if (2.0 <= param_2) {
    *(undefined4 *)(param_1 + 0x274) = 0;
    param_2 = 0.0;
    if (*(int *)(param_1 + 0xa4) != 0) {
      puVar2 = (uint *)(param_1 + 0xb0);
      do {
        uVar1 = 0;
        if (*puVar2 != 0) {
          puVar3 = puVar2 + 1;
          do {
            if ((puVar3[1] == 0) && (*(code **)(param_1 + 0xc) != (code *)0x0)) {
              (**(code **)(param_1 + 0xc))(0,*(undefined4 *)(param_1 + 0x10));
            }
            uVar1 = uVar1 + 1;
            puVar3 = puVar3 + 5;
          } while (uVar1 < *puVar2);
        }
        param_2 = (float)((int)param_2 + 1);
        puVar2 = puVar2 + 0x17;
      } while ((uint)param_2 < *(uint *)(param_1 + 0xa4));
    }
  }
  return;
}

