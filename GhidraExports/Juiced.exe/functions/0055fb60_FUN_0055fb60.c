// FUN_0055fb60 at 0055fb60

void FUN_0055fb60(int param_1)

{
  int iVar1;
  bool bVar2;
  int *unaff_ESI;
  uint uVar3;
  
  bVar2 = false;
  uVar3 = 0;
  if (unaff_ESI[5] - unaff_ESI[4] >> 2 != 0) {
    do {
      if (bVar2) {
        return;
      }
      iVar1 = *(int *)(unaff_ESI[4] + uVar3 * 4);
      if (iVar1 == param_1) {
        (**(code **)(*unaff_ESI + 0xc))(iVar1);
        *(undefined4 *)(unaff_ESI[4] + uVar3 * 4) = *(undefined4 *)(unaff_ESI[5] + -4);
        unaff_ESI[5] = unaff_ESI[5] + -4;
        bVar2 = true;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(unaff_ESI[5] - unaff_ESI[4] >> 2));
  }
  return;
}

