// FUN_004f6300 at 004f6300

void __thiscall FUN_004f6300(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  
  piVar6 = param_2;
  FUN_004f2450(param_2);
  iVar4 = *piVar6;
  param_2 = (int *)FUN_004f2f60();
  if ((((param_2 != (int *)0x0) && (param_2[0xe] == 2)) && (DAT_0075e038 < 0x40)) &&
     (uVar1 = *(uint *)(param_1 + 0x394), uVar1 < 8)) {
    uVar5 = 0;
    if (uVar1 != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x390) + 0x6c);
      do {
        if (*(int *)(*piVar3 + 4) == iVar4) break;
        uVar5 = uVar5 + 1;
        piVar3 = piVar3 + 0x33;
      } while (uVar5 < *(uint *)(param_1 + 0x394));
    }
    if (uVar5 == uVar1) {
      piVar6 = &DAT_007746d0 + DAT_0075e038 * 0x33;
      if (piVar6 != (int *)0x0) {
        FUN_004f7970();
      }
      puVar2 = *(undefined4 **)(param_1 + 0x2f8);
      param_2 = piVar6;
      if (puVar2 == *(undefined4 **)(param_1 + 0x300)) {
        FUN_00596120(puVar2,&param_2,1,1);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = piVar6;
        }
        *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + 4;
      }
      DAT_0075e038 = DAT_0075e038 + 1;
      *(int *)(param_1 + 0x394) = *(int *)(param_1 + 0x394) + 1;
    }
    else {
      iVar4 = uVar5 * 0xcc;
      if ((float)piVar6[0xc] * 0.01 <= *(float *)(*(int *)(param_1 + 0x390) + 100 + iVar4)) {
        return;
      }
      if (*(int *)(param_1 + 0x390) + iVar4 != 0) {
        FUN_004f7970();
      }
      piVar6 = (int *)(*(int *)(param_1 + 0x390) + iVar4);
    }
    if (((piVar6 != (int *)0x0) && (iVar4 = thunk_FUN_0040b048(), iVar4 != 0)) &&
       (*(float *)(iVar4 + 0x18) < (float)piVar6[0x19])) {
      param_2 = (int *)piVar6[0x19];
      fVar7 = (float10)(**(code **)(*piVar6 + 8))();
      if (fVar7 < (float10)(float)param_2) {
        fVar7 = (float10)(**(code **)(*piVar6 + 8))();
        *(float *)(iVar4 + 0x18) = (float)fVar7;
        return;
      }
      *(int **)(iVar4 + 0x18) = param_2;
    }
  }
  return;
}

