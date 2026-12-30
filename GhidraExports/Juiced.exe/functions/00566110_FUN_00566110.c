// FUN_00566110 at 00566110

void FUN_00566110(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int *unaff_ESI;
  uint uVar4;
  
  fVar2 = (float)unaff_ESI[0xa8];
  unaff_ESI[0xa8] = (int)(param_1 + fVar2);
  if (2.0 < param_1 + fVar2) {
    unaff_ESI[0xa8] = 0;
    iVar3 = unaff_ESI[0xa0] - unaff_ESI[0x9f] >> 0x1f;
    uVar4 = 0;
    if ((unaff_ESI[0xa0] - unaff_ESI[0x9f]) / 0x188 + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        puVar1 = (undefined4 *)(iVar3 + unaff_ESI[0x9f]);
        if (((*(int *)(iVar3 + 4 + unaff_ESI[0x9f]) != 0) && (puVar1[0x12] == 0)) ||
           ((puVar1[0x13] != 0 && (puVar1[0x24] == 0)))) {
          (**(code **)(*unaff_ESI + 0x10))(puVar1 + 2,puVar1 + 0x14,*puVar1);
        }
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x188;
      } while (uVar4 < (uint)((unaff_ESI[0xa0] - unaff_ESI[0x9f]) / 0x188));
    }
  }
  return;
}

