// FUN_005528b0 at 005528b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005528b0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  int *unaff_EBX;
  float10 fVar5;
  float fStack_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  if (*(int *)(in_EAX + 0xc) != 0) {
    iVar4 = *(int *)(in_EAX + 0x14);
    FUN_005341c0();
    local_14 = *(float *)(in_EAX + 0x18) + *(float *)(iVar4 + 0x40);
    local_4 = *(undefined4 *)(in_EAX + 0x28);
    local_8 = *(float *)(in_EAX + 0x24);
    local_10 = *(float *)(in_EAX + 0x1c) + *(float *)(iVar4 + 0x50);
    local_c = *(float *)(in_EAX + 0x20) + *(float *)(iVar4 + 0x60);
    iVar4 = (**(code **)(*unaff_EBX + 0x58))(&local_14);
    if (iVar4 != 0) {
      FUN_005341c0();
      fVar1 = (float)unaff_EBX[0x11];
      fVar2 = (float)unaff_EBX[0x19] - local_10;
      fVar3 = local_8 * local_8;
      fVar5 = (float10)(**(code **)(*unaff_EBX + 0x30))();
      if (fVar5 * (float10)(((fVar1 - fStack_18) * (fVar1 - fStack_18) + fVar2 * fVar2) - fVar3) <=
          (float10)_DAT_00724780) {
        return 1;
      }
    }
  }
  return 0;
}

