// FUN_00520ae0 at 00520ae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00520ae0(undefined4 *param_1,float param_2,float param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar2 = param_1;
  piVar1 = *(int **)(param_1[4] + 0x1f8);
  if (piVar1 != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    DAT_0075e148 = piVar1;
    (**(code **)(*piVar1 + 0xc))();
  }
  FUN_0051e860();
  FUN_0051e860();
  FUN_0051e860();
  FUN_0051e860();
  (**(code **)(**(int **)(puVar2[4] + 0x1f8) + 4))(&param_1);
  if (DAT_00721a7c != 0) {
    if (param_3 != 0.0) {
      FUN_00418260(&fStack_24,0x10,2,&LAB_0050beb0);
      fStack_24 = _DAT_00721e98 * 0.5;
      iStack_8 = 0;
      uStack_c = 0;
      uStack_10 = 0;
      uStack_14 = 0;
      fStack_20 = fStack_24;
      fStack_1c = fStack_24;
      fStack_18 = fStack_24;
      (**(code **)(**(int **)(puVar2[4] + 2000) + 0x1b4))
                (*(int **)(puVar2[4] + 2000),0,&fStack_24,2);
      if (puVar2[8] == 0) {
        iVar3 = FUN_00519600("Material_Exposure");
        if (((iVar3 == 0) || (*(int *)(iVar3 + 0x1c) == 0)) ||
           (*(int *)(*(int *)(iVar3 + 0x1c) + 0x18) == 0)) {
          iVar3 = 0;
        }
        puVar2[8] = iVar3;
      }
      uVar7 = *puVar2;
      uVar6 = puVar2[8];
      fVar5 = -0.5 / param_2;
      fVar4 = -0.5 / (float)param_1;
      goto LAB_00520ca3;
    }
    _DAT_00721e9c = 0;
    _DAT_00721e98 = 1.0;
  }
  uVar7 = *puVar2;
  uVar6 = 0;
  fVar5 = 0.0;
  fVar4 = 0.0;
LAB_00520ca3:
  FUN_00520760(unaff_retaddr,fVar4,fVar5,param_1,param_2,0,uVar6,uVar7);
  if (DAT_00721a7c != 0) {
    (**(code **)(*(int *)puVar2[5] + 4))(&param_3);
    (**(code **)**(undefined4 **)(puVar2[4] + 0x1f8))(&stack0x00000000,&param_1);
    if (DAT_00721a7c != 0) {
      (**(code **)(*DAT_00721a78 + 0x94))(DAT_00721a78,0,DAT_00721a7c);
      (**(code **)(*DAT_00721a78 + 0x9c))(DAT_00721a78,0);
    }
    fVar5 = (float)iStack_4;
    if (iStack_4 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar4 = (float)iStack_8;
    if (iStack_8 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    FUN_00520230(0,0,fVar4,fVar5,0x3e4ccccd,0x3f4ccccd,0x3e4ccccd,0x3f4ccccd);
    thunk_FUN_00419ca3();
    FUN_00511c60();
  }
  FUN_0051e860();
  FUN_0051e860();
  FUN_0051e860();
  FUN_0051e860();
  thunk_FUN_00419ca3();
  return;
}

