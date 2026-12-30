// FUN_005a9ba0 at 005a9ba0

void FUN_005a9ba0(float param_1)

{
  float fVar1;
  byte bVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  int iStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar3 = *(undefined4 **)(unaff_EDI + 0x5c);
  if (puVar3 != *(undefined4 **)(unaff_EDI + 0x60)) {
    do {
      if (*(int *)(*(int *)(unaff_EDI + 0x40) + 0x44) != 0) {
        FUN_00401562();
        return;
      }
      (**(code **)(*(int *)*puVar3 + 4))(param_1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(unaff_EDI + 0x60));
  }
  if (*(int *)(*(int *)(unaff_EDI + 0x40) + 0xbc) == 2) {
    uStack_10 = *(undefined4 *)(unaff_EDI + 0x54);
    uStack_8 = 0;
    uStack_4 = 0;
    if (0.0 <= param_1) {
      fVar1 = param_1;
      if (1.0 < param_1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    if ((DAT_0079d5c8 & 2) == 0) {
      bVar2 = (byte)(int)ROUND(fVar1 * 255.0);
    }
    else {
      bVar2 = (byte)(int)ROUND(fVar1 * 255.0);
    }
    iStack_18 = (uint)bVar2 << 0x18;
    if (0.0 < *(float *)(*(int *)(unaff_EDI + 0x40) + 0x100)) {
      uStack_c = uStack_10;
      FUN_005175b0(param_1,&uStack_10,iStack_18,iStack_18,iStack_18,iStack_18);
    }
  }
  return;
}

