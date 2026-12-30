// FUN_0041ab90 at 0041ab90

void __fastcall FUN_0041ab90(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1[0x2b] == 0) {
    param_1[0x2b] = 1;
    iVar3 = (**(code **)(*param_1 + 0x14))();
    if ((iVar3 != 0) && (*(int *)(SUB_0075dc74 + 0x50) != 0)) {
      if (param_1[2] == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = param_1[2] + 4;
      }
      (**(code **)(*param_1 + 0x14))(iVar3,0);
      piVar4 = (int *)FUN_005b94a0();
      param_1[0x15] = (int)piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x34))(0x38d1b717);
        (**(code **)(*(int *)param_1[0x15] + 0x28))(0);
        (**(code **)(*(int *)param_1[0x15] + 0x40))(0);
      }
    }
    iVar3 = param_1[2];
    piVar4 = (int *)(iVar3 + 8);
    piVar6 = param_1 + 0x1f;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_005341c0();
    param_1[4] = *(int *)(iVar3 + 0x44);
    param_1[5] = *(int *)(iVar3 + 0x54);
    param_1[6] = *(int *)(iVar3 + 100);
    (**(code **)(*param_1 + 4))();
    iVar3 = *(int *)(param_1[3] + 8);
    if (*(int *)(iVar3 + 0xc) != 0) {
      piVar4 = (int *)(*(int *)(iVar3 + 0xc) + 4);
      *piVar4 = *piVar4 + 1;
      puVar1 = *(undefined4 **)(iVar3 + 0xc);
      param_1[0x13] = *(int *)(puVar1[0x16] + 0x170);
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
          return;
        }
        (**(code **)*puVar1)(1);
      }
    }
  }
  return;
}

