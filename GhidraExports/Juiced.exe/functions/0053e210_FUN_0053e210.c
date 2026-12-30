// FUN_0053e210 at 0053e210

void FUN_0053e210(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  int unaff_EBX;
  
  iVar1 = *(int *)(unaff_EBX + 8);
  FUN_005341c0();
  uVar3 = (uint)ROUND(((*(float *)(iVar1 + 0x40) - *(float *)(in_EAX + 0x874)) /
                      (*(float *)(in_EAX + 0x87c) - *(float *)(in_EAX + 0x874))) * 16.0);
  if (0xf < uVar3) {
    uVar3 = 0xf;
  }
  uVar2 = (uint)ROUND(((*(float *)(iVar1 + 0x60) - *(float *)(in_EAX + 0x878)) /
                      (*(float *)(in_EAX + 0x880) - *(float *)(in_EAX + 0x878))) * 16.0);
  if (0xf < uVar2) {
    uVar2 = 0xf;
  }
  if (in_EAX + 0x74 + (uVar2 * 0x10 + uVar3) * 8 != *(int *)(unaff_EBX + 0x68)) {
    FUN_0053e1a0();
  }
  return;
}

