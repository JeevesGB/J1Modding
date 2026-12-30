// FUN_00599280 at 00599280

uint FUN_00599280(float param_1)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(in_EAX + 0x78) - *(int *)(in_EAX + 0x74);
  if (param_1 <= 2.0) {
    uVar1 = iVar2 * 0x38e38e39;
    uVar4 = 0;
    if (iVar2 / 0x24 + (iVar2 >> 0x1f) != iVar2 >> 0x1f) {
      iVar2 = 0;
      do {
        *(float *)(iVar2 + 0xc + *(int *)(in_EAX + 0x74)) =
             param_1 + *(float *)(iVar2 + 0xc + *(int *)(in_EAX + 0x74));
        if (*(float *)(iVar2 + 0xc + *(int *)(in_EAX + 0x74)) <= 25.0) {
          uVar4 = uVar4 + 1;
          iVar2 = iVar2 + 0x24;
        }
        else {
          FUN_005979a0();
        }
        iVar3 = *(int *)(in_EAX + 0x78) - *(int *)(in_EAX + 0x74);
        uVar1 = iVar3 * 0x38e38e39;
      } while (uVar4 < (uint)(iVar3 / 0x24));
    }
  }
  else {
    uVar4 = 0;
    uVar1 = 0;
    if (iVar2 / 0x24 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + 0xc + *(int *)(in_EAX + 0x74)) = 0;
        uVar1 = (*(int *)(in_EAX + 0x78) - *(int *)(in_EAX + 0x74)) / 0x24;
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x24;
      } while (uVar4 < uVar1);
      return uVar1;
    }
  }
  return uVar1;
}

