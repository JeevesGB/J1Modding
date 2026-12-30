// FUN_0052b3e0 at 0052b3e0

void __fastcall FUN_0052b3e0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fStack_7c;
  float fStack_6c;
  
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x118);
  if (iVar5 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(iVar5 + -4);
  }
  fStack_6c = 2.8026e-45;
  (**(code **)*puVar4)();
  if (*(int *)(param_1 + 0x28) == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x28) + -4);
  }
  fStack_7c = 1.4013e-45;
  (**(code **)*puVar4)();
  fStack_6c = 0.0;
  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar3 + 0x38))(piVar3,0x37,&fStack_6c,1);
  if (*(int *)(param_1 + 0x24) != 0) {
    (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x24) + -4))(0);
  }
  thunk_FUN_0051b627();
  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar3 + 0x48))(piVar3,1,param_1 + 0x4c,2);
  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  pfVar1 = (float *)(param_1 + 0x5c);
  (**(code **)(*piVar3 + 0x38))(piVar3,0x34,pfVar1,2);
  FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 2000));
  if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x684) == 0x10000) {
    fVar2 = *pfVar1;
    pfVar7 = &fStack_7c;
    for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = 0.0;
      pfVar7 = pfVar7 + 1;
    }
    fStack_7c = fVar2 * 0.35 + *(float *)(param_1 + 0x2c);
    fStack_6c = *pfVar1 * 0.12;
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc4))(*(int **)(param_1 + 0x10),&fStack_7c);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar3 + 0x1c))(piVar3,7,1);
  uVar6 = 1;
  if (*(int *)(param_1 + 0x84) == 0) {
    uVar6 = DAT_00718354;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  (**(code **)(*piVar3 + 0x1c))(piVar3,0x16,uVar6);
  return;
}

