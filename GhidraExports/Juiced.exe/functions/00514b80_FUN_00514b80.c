// FUN_00514b80 at 00514b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00514b80(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float *unaff_ESI;
  int unaff_EDI;
  float10 fVar6;
  float fVar7;
  
  FUN_005046d0(param_1);
  fVar7 = unaff_ESI[1] * 0.0 - unaff_ESI[2] * 0.0;
  fVar3 = unaff_ESI[2] - *unaff_ESI * 0.0;
  fVar1 = *unaff_ESI * 0.0 - unaff_ESI[1];
  fVar2 = fVar3 * unaff_ESI[2] - fVar1 * unaff_ESI[1];
  fVar1 = fVar1 * *unaff_ESI - fVar7 * unaff_ESI[2];
  fVar7 = fVar7 * unaff_ESI[1] - fVar3 * *unaff_ESI;
  fVar6 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar1 * fVar1 + fVar7 * fVar7);
  fVar6 = (float10)1.0 / (fVar6 + (float10)1.1920929e-07);
  fVar3 = (float)((float10)fVar7 * fVar6) * unaff_ESI[1] -
          (float)((float10)fVar1 * fVar6) * unaff_ESI[2];
  fVar4 = (float)((float10)fVar2 * fVar6) * unaff_ESI[2] -
          (float)((float10)fVar7 * fVar6) * *unaff_ESI;
  fVar7 = (float)((float10)fVar1 * fVar6) * *unaff_ESI -
          (float)((float10)fVar2 * fVar6) * unaff_ESI[1];
  FUN_00407c80(fVar3 * fVar3 + fVar4 * fVar4 + fVar7 * fVar7);
  FUN_005046d0(*(undefined4 *)(unaff_EDI + 2000));
  if ((0x6ffff < *(int *)(unaff_EDI + 0x684)) && (*(int *)(unaff_EDI + 8) != 0)) {
    fVar7 = *(float *)(*(int *)(*(int *)(unaff_EDI + 8) + 0x44) + 0x110);
    if ((_DAT_0079fb58 & 1) == 0) {
      _DAT_0079fb58 = _DAT_0079fb58 | 1;
    }
    _DAT_0079fb20 = 0;
    _DAT_0079fb1c = 0;
    _DAT_0079fb18 = 0.0;
    if (DAT_0075e0e8 == 0) {
      param_2 = 0x365fb23b;
      fVar7 = fVar7 * 2.25;
    }
    else if (DAT_0075e0e8 == 1) {
      _DAT_0079fb1c = 0x3f800000;
      param_2 = 0x3851b717;
      _DAT_0079fb18 = fVar7;
    }
    else if (DAT_0075e0e8 == 2) {
      param_2 = 0x3851b717;
      fVar7 = fVar7 * 0.0;
    }
    puVar5 = (undefined4 *)FUN_00407c90(param_2);
    _DAT_0079fb28 = *puVar5;
    _DAT_0079fb2c = puVar5[1];
    _DAT_0079fb30 = puVar5[2];
    _DAT_0079fb34 = (float)puVar5[3];
    puVar5 = (undefined4 *)FUN_00407c90(param_2);
    _DAT_0079fb38 = *puVar5;
    _DAT_0079fb3c = puVar5[1];
    _DAT_0079fb40 = puVar5[2];
    _DAT_0079fb44 = puVar5[3];
    puVar5 = (undefined4 *)FUN_00407c90(param_2);
    _DAT_0079fb48 = *puVar5;
    _DAT_0079fb34 = fVar7 * 0.015;
    _DAT_0079fb4c = puVar5[1];
    _DAT_0079fb50 = puVar5[2];
    _DAT_0079fb44 = 0;
    _DAT_0079fb54 = _DAT_0079fb34;
    FUN_005046d0(*(undefined4 *)(unaff_EDI + 2000));
  }
  return;
}

