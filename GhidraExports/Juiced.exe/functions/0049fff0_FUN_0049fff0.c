// FUN_0049fff0 at 0049fff0

/* WARNING: Removing unreachable block (ram,0x004a0155) */

void FUN_0049fff0(int *param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  piVar4 = param_1;
  fVar1 = (float)param_1[0x11];
  param_1[0x11] = (int)(fVar1 - param_2);
  if (fVar1 - param_2 < 0.0) {
    param_1[0x11] = 0;
  }
  if (0.0 < (float)param_1[0xe]) {
    if ((DAT_0075df6c == 0) || (DAT_0075df70 == 0xc)) {
      param_1[0xe] = (int)((float)param_1[0xe] - param_2);
    }
    if ((float)param_1[0xe] < 0.0) {
      param_1[0xe] = 0;
      thunk_FUN_01069570();
      piVar6 = piVar4 + 0x1a;
      if (piVar4[0x1a] != 0) {
        FUN_00401580();
      }
      FUN_005b9690("hk_airhorn",piVar4[0xc] + 0x4c);
      if ((int *)*piVar6 != (int *)0x0) {
        (**(code **)(*(int *)*piVar6 + 0x20))(55000);
        (**(code **)(*(int *)*piVar6 + 0x1c))(0x40000000);
        (**(code **)(*(int *)*piVar6 + 0x34))(0x3727c5ac);
        (**(code **)(*(int *)*piVar6 + 0x38))(0x3f800000);
        (**(code **)(*(int *)*piVar6 + 0x40))(0);
      }
    }
    if ((float)piVar4[0xe] < (float)piVar4[0xf]) {
      piVar6 = piVar4 + 0x1a;
      if (piVar4[0x1a] != 0) {
        FUN_00401580();
      }
      FUN_005b9690("hk_airhorn",piVar4[0xc] + 0x4c);
      if ((int *)*piVar6 != (int *)0x0) {
        (**(code **)(*(int *)*piVar6 + 0x20))(44000);
        (**(code **)(*(int *)*piVar6 + 0x1c))(0x40000000);
        (**(code **)(*(int *)*piVar6 + 0x34))(0x3727c5ac);
        (**(code **)(*(int *)*piVar6 + 0x38))(0x3f800000);
        (**(code **)(*(int *)*piVar6 + 0x40))(0);
      }
      piVar4[0xf] = piVar4[0xf] + -1;
    }
  }
  piVar4[5] = piVar4[4];
  puVar7 = (undefined4 *)*piVar4;
  if (puVar7 != (undefined4 *)piVar4[1]) {
    do {
      piVar6 = (int *)*puVar7;
      param_1 = piVar6;
      thunk_FUN_0105c6c0(param_2);
      puVar2 = (undefined4 *)piVar4[5];
      if (puVar2 == (undefined4 *)piVar4[7]) {
        FUN_00596120(puVar2,&param_1,1,1);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = piVar6;
        }
        piVar4[5] = piVar4[5] + 4;
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != (undefined4 *)piVar4[1]);
  }
  thunk_FUN_01068c50(&LAB_0049fe80);
  piVar6 = (int *)piVar4[4];
  if (piVar6 != (int *)piVar4[5]) {
    iVar5 = 1;
    do {
      iVar3 = *piVar6;
      if (*(int *)(iVar3 + 0x118) == 0) {
        *(undefined4 *)(iVar3 + 0x114) = *(undefined4 *)(iVar3 + 0x104);
        *(int *)(iVar3 + 0x104) = iVar5;
      }
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (piVar6 != (int *)piVar4[5]);
  }
  FUN_0049ff00();
  if (((**(int **)(SUB_0075dc74 + 0x6c) == 2) || ((DAT_0075df64 != 0 && (DAT_0075df68 == 1)))) &&
     ((float)piVar4[0xe] < 0.0 != ((float)piVar4[0xe] == 0.0))) {
    FUN_004b2870();
  }
  return;
}

