// FUN_004f2f60 at 004f2f60

undefined4 FUN_004f2f60(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  float *unaff_EDI;
  bool bVar4;
  
  iVar1 = *(int *)(in_EAX + 200);
  uVar3 = 0;
  if (*(int *)(iVar1 + 0xf8) - *(int *)(iVar1 + 0xf4) >> 2 != 0) {
    do {
      if (uVar3 < (uint)(*(int *)(iVar1 + 0xf8) - *(int *)(iVar1 + 0xf4) >> 2)) {
        iVar2 = *(int *)(*(int *)(iVar1 + 0xf4) + uVar3 * 4);
      }
      else {
        iVar2 = 0;
      }
      if (*(int *)(iVar2 + 8) == 0) {
        if (uVar3 < (uint)(*(int *)(iVar1 + 0xf8) - *(int *)(iVar1 + 0xf4) >> 2)) {
          iVar2 = *(int *)(*(int *)(iVar1 + 0xf4) + uVar3 * 4);
        }
        else {
          iVar2 = 0;
        }
        bVar4 = *(int *)(iVar2 + 4) == unaff_EBX;
LAB_004f301e:
        if (bVar4) {
          if ((uint)(*(int *)(iVar1 + 0xf8) - *(int *)(iVar1 + 0xf4) >> 2) <= uVar3) {
            return 0;
          }
          return *(undefined4 *)(*(int *)(iVar1 + 0xf4) + uVar3 * 4);
        }
      }
      else if (*(int *)(iVar2 + 4) == unaff_EBX) {
        bVar4 = 0.0 < (*unaff_EDI - *(float *)(iVar2 + 0xc)) * *(float *)(iVar2 + 0x1c) +
                      (unaff_EDI[1] - *(float *)(iVar2 + 0x10)) * *(float *)(iVar2 + 0x20) +
                      (unaff_EDI[2] - *(float *)(iVar2 + 0x14)) * *(float *)(iVar2 + 0x24);
        goto LAB_004f301e;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(iVar1 + 0xf8) - *(int *)(iVar1 + 0xf4) >> 2));
  }
  return 0;
}

