// FUN_004c7200 at 004c7200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c7200(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int local_48;
  
  local_48 = 0;
  if (0 < *(int *)(param_1 + 0x80)) {
    piVar9 = (int *)(param_1 + 0x40);
    do {
      iVar3 = *(int *)(*piVar9 + 0x168);
      fVar4 = *(float *)(iVar3 + 0x13c);
      fVar2 = *(float *)(iVar3 + 0x138);
      fVar5 = *(float *)(iVar3 + 0x140);
      fVar6 = *(float *)(iVar3 + 0x21c);
      iVar3 = piVar9[-4];
      *(undefined4 *)(iVar3 + 4) = 0x3f800000;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      fVar4 = fVar4 * 100.0 - _DAT_00717fa8;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      *(undefined4 *)(iVar3 + 0x50) = 0;
      *(undefined4 *)(iVar3 + 0x54) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x60) = 0;
      iVar3 = piVar9[-4];
      *(float *)(iVar3 + 0x10) = fVar2 * 100.0;
      *(float *)(iVar3 + 0x20) = fVar4;
      *(float *)(iVar3 + 0x30) = fVar5 * 100.0;
      FUN_00534170();
      FUN_00534390(-fVar6);
      switch(piVar9[4]) {
      case 0:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0x3f800000;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 0;
        break;
      case 1:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0x3f800000;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0x3f800000;
        iVar3 = *(int *)(*piVar9 + 0x168);
        *(undefined4 *)(iVar3 + 0x36c) = *(undefined4 *)(iVar3 + 0x368);
        *(undefined4 *)(iVar3 + 0x368) = 1;
        *(undefined4 *)(iVar3 + 0x370) = 0;
        *(undefined4 *)(iVar3 + 0x374) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 0;
        break;
      case 2:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0x3f800000;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 0;
        piVar9[0xc] = 0;
        break;
      case 3:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x350) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 0;
        iVar3 = *(int *)(*piVar9 + 0x168);
        *(undefined4 *)(iVar3 + 0x36c) = *(undefined4 *)(iVar3 + 0x368);
        *(undefined4 *)(iVar3 + 0x368) = 1;
        *(undefined4 *)(iVar3 + 0x370) = 0;
        *(undefined4 *)(iVar3 + 0x374) = 0;
        FUN_004f2cc0();
        piVar9[0xc] = (int)(*(float *)(*(int *)(param_2 + 0x40) + 0x104) + (float)piVar9[0xc]);
        fVar2 = (float)piVar9[0xc];
        if (0.0 <= fVar2) {
          if (1.0 < fVar2) {
            fVar2 = 1.0;
          }
          piVar9[0xc] = (int)fVar2;
        }
        else {
          piVar9[0xc] = 0;
        }
        break;
      case 4:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x350) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0;
        if (1.0 <= (float)piVar9[8]) {
          *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0x3f800000;
        }
        else {
          *(float *)(*(int *)(*piVar9 + 0x168) + 0x344) = (float)piVar9[8] * (float)piVar9[8];
        }
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 0;
        iVar3 = *(int *)(*piVar9 + 0x168);
        *(undefined4 *)(iVar3 + 0x36c) = *(undefined4 *)(iVar3 + 0x368);
        *(undefined4 *)(iVar3 + 0x368) = 1;
        *(undefined4 *)(iVar3 + 0x370) = 0;
        *(undefined4 *)(iVar3 + 0x374) = 0;
        FUN_004f2cc0();
        break;
      case 5:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0x3e800000;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 1;
        FUN_00420380(0);
        break;
      case 6:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0x3e23d70b;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 1;
        FUN_00420380(0);
        break;
      default:
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x34c) = 0;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x344) = 0x3f800000;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x364) = 1;
        *(undefined4 *)(*(int *)(*piVar9 + 0x168) + 0x354) = 0;
      }
      fVar2 = (float)piVar9[8] - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
      piVar9[8] = (int)fVar2;
      if (fVar2 < 0.0) {
        piVar9[4] = piVar9[4] + 1;
        switch(piVar9[4]) {
        case 1:
        case 2:
        case 5:
          piVar9[8] = 0x3f800000;
          break;
        case 3:
          piVar9[8] = 0x3ecccccd;
          break;
        case 4:
          piVar9[8] = 0x3e4ccccd;
          break;
        case 6:
          piVar9[8] = 0x3f000000;
          break;
        case 7:
          piVar9[8] = 0x41200000;
        }
      }
      fVar2 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      if (0.016 <= fVar2) {
        if (0.02 < fVar2) {
          fVar2 = 0.02;
        }
      }
      else {
        fVar2 = 0.016;
      }
      DAT_0075e030 = 0;
      DAT_0075e034 = 0;
      DAT_0075e038 = 0;
      FUN_0053eb40(fVar2 * 0.75);
      FUN_00488b40(fVar2 * 0.75);
      iVar3 = *(int *)(*piVar9 + 0x168);
      piVar1 = (int *)(*(int *)(iVar3 + 200) + 4);
      *piVar1 = *piVar1 + 1;
      puVar7 = *(undefined4 **)(iVar3 + 200);
      puVar7[1] = puVar7[1] + -1;
      uVar8 = puVar7[1];
      puVar7[0x5d] = 0;
      if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
        if ((int)uVar8 < 0) {
          (**(code **)*puVar7)(0);
        }
        else {
          (**(code **)*puVar7)(1);
        }
      }
      local_48 = local_48 + 1;
      piVar9 = piVar9 + 1;
    } while (local_48 < *(int *)(param_1 + 0x80));
  }
  return;
}

