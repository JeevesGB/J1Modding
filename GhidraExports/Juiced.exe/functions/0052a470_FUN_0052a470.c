// FUN_0052a470 at 0052a470

void __fastcall FUN_0052a470(int param_1)

{
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float afStack_54 [3];
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  afStack_54[2] = 0.0;
  afStack_54[1] = 7.589538e-39;
  (**(code **)*puVar3)();
  afStack_54[1] = 7.589554e-39;
  thunk_FUN_0051b627();
  afStack_54[1] = 5.60519e-45;
  afStack_54[0] = (float)(param_1 + 0x24);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x178))(*(int **)(param_1 + 0x10),0x34);
  fVar6 = (float10)*(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x110);
  iVar5 = 4;
  pfVar2 = (float *)(param_1 + 0xc4);
  pfVar4 = afStack_54 + 1;
  do {
    iVar5 = iVar5 + -1;
    fVar7 = (float10)fsin(fVar6 * (float10)pfVar2[-0xc] + (float10)*pfVar2);
    pfVar4[-1] = (float)(fVar7 * (float10)pfVar2[-0x18]);
    fVar7 = (float10)fsin(fVar6 * (float10)pfVar2[-0xb] + (float10)pfVar2[1]);
    *pfVar4 = (float)(fVar7 * (float10)pfVar2[-0x17]);
    fVar7 = (float10)fsin(fVar6 * (float10)pfVar2[-10] + (float10)pfVar2[2]);
    pfVar4[1] = (float)(fVar7 * (float10)pfVar2[-0x16]);
    pfVar2 = pfVar2 + 3;
    pfVar4 = pfVar4 + 4;
  } while (iVar5 != 0);
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 2000);
  (**(code **)(*piVar1 + 0x178))(piVar1,0x38,afStack_54,4);
  return;
}

