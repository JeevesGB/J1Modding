// FUN_006402ea at 006402ea

int FUN_006402ea(int param_1)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int local_8;
  
  FUN_005e227e();
  if (param_1 == 0) {
    DAT_0070a5b4 = 0xffff;
    ppuVar4 = &PTR_FUN_00704168;
    ppuVar5 = &PTR_FUN_00704040;
    for (iVar3 = 0x4a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppuVar5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      ppuVar5 = ppuVar5 + 1;
    }
  }
  else if (DAT_0070a5b4 == 0xffff) {
    DAT_0070a5b4 = 0;
    ppuVar4 = &PTR_FUN_00704168;
    ppuVar5 = &PTR_FUN_00704040;
    for (iVar3 = 0x4a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppuVar5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      ppuVar5 = ppuVar5 + 1;
    }
    FUN_006462d7(&PTR_FUN_00704040);
    iVar3 = FUN_005e2136(4,"DisablePSGP",&param_1,4);
    if (iVar3 == 0) {
      param_1 = 0;
    }
    iVar3 = FUN_005e2136(4,"DisableD3DXPSGP",&local_8,4);
    if (iVar3 != 0) {
      param_1 = local_8;
    }
    if (param_1 != 1) {
      if ((param_1 == 2) || (BVar1 = IsProcessorFeaturePresent(7), BVar1 == 0)) {
        uVar2 = FUN_00640239();
        if ((uVar2 & 8) == 0) {
          BVar1 = IsProcessorFeaturePresent(6);
          if (BVar1 != 0) {
            FUN_00672afa(&PTR_FUN_00704040);
            DAT_0070a5b4 = 3;
          }
        }
        else {
          FUN_00672c6d(&PTR_FUN_00704040);
          DAT_0070a5b4 = 2;
        }
      }
      else {
        FUN_00672ecc(&PTR_FUN_00704040);
        DAT_0070a5b4 = 1;
      }
    }
  }
  return DAT_0070a5b4;
}

