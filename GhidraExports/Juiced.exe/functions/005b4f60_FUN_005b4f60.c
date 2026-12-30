// FUN_005b4f60 at 005b4f60

void __thiscall FUN_005b4f60(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  undefined4 unaff_ESI;
  
  FUN_005b27b0(param_2);
  if (((*(int *)(param_1 + 0x58) == 0) &&
      (iVar5 = *(int *)(param_1 + 0x30),
      (*(int *)(param_1 + 0x110) - *(int *)(param_1 + 0x10c) & 0xfffffffeU) != 0)) &&
     (piVar3 = *(int **)(param_1 + 0xc0), piVar3 != (int *)0x0)) {
    FUN_00407ec0(0,*(float *)(iVar5 + 0x54) * *(float *)(iVar5 + 0x4c) - 1.0);
    FUN_00407ec0(0x3f800000,*(float *)(iVar5 + 0x54) * *(float *)(iVar5 + 0x4c));
    FUN_00407ec0(0,*(float *)(iVar5 + 0x50) * *(float *)(iVar5 + 0x58) - 1.0);
    FUN_00407ec0(0x3f800000,*(float *)(iVar5 + 0x50) * *(float *)(iVar5 + 0x58));
    FUN_005180b0();
    pfVar1 = (float *)(param_1 + 0x164);
    if (1.0 <= *pfVar1) {
      pfVar2 = (float *)(param_1 + 0x160);
      if (*(float *)(param_1 + 0x160) < 1.0) {
        *pfVar2 = *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x104) + *pfVar2;
      }
      FUN_00407ec0(0,0x3f800000);
      fVar4 = *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x104) *
              *(float *)(param_1 + 0x15c) * *pfVar2 * 400.0 + *(float *)(param_1 + 0x158);
      *(float *)(param_1 + 0x158) = fVar4;
      if (*(float *)(param_1 + 0x154) < fVar4) {
        *(undefined4 *)(param_1 + 0x158) = 0;
      }
      if (*(float *)(param_1 + 0x154) == 0.0) {
        FUN_005b4e20();
      }
    }
    else {
      *pfVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x104) + *pfVar1;
      FUN_00407ec0(0,0x3f800000);
    }
    (**(code **)(*piVar3 + 0xc))(0,0);
    if ((*(int *)(param_1 + 0x34) != 0) && (iVar5 = FUN_005b54e0(), iVar5 == 0)) {
      *pfVar1 = 0.0;
    }
    FUN_0042e4f0(*pfVar1);
    FUN_00518050(*piVar3,unaff_ESI,0);
    FUN_00518340();
  }
  return;
}

