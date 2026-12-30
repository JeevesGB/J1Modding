// FUN_00520230 at 00520230

void __fastcall FUN_00520230(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *in_EAX;
  float *pfVar5;
  
  (**(code **)(**(int **)(param_1 + 2000) + 0x10c))(*(int **)(param_1 + 2000),0,1,2);
  (**(code **)(**(int **)(param_1 + 2000) + 0x10c))(*(int **)(param_1 + 2000),0,2,2);
  (**(code **)(**(int **)(param_1 + 2000) + 0x10c))(*(int **)(param_1 + 2000),0,4,2);
  (**(code **)(**(int **)(param_1 + 2000) + 0x10c))(*(int **)(param_1 + 2000),0,5,2);
  piVar1 = *(int **)(param_1 + 2000);
  (**(code **)(*piVar1 + 0x10c))();
  piVar2 = *(int **)(param_1 + 2000);
  (**(code **)(*piVar2 + 0x10c))();
  (**(code **)(**(int **)(param_1 + 2000) + 0xe4))(*(int **)(param_1 + 2000),0x1c,0);
  iVar3 = *(int *)(param_1 + 0x1e8);
  if (iVar3 != DAT_0075e124) {
    piVar4 = *(int **)(*(int *)(iVar3 + 0xc) + 2000);
    (**(code **)(*piVar4 + 0x15c))(piVar4,*(undefined4 *)(iVar3 + 8));
    DAT_0075e124 = iVar3;
  }
  in_EAX[9] = 1;
  pfVar5 = (float *)FUN_0051bf30(0);
  pfVar5[1] = 1.4013e-45;
  pfVar5[3] = 1.4013e-45;
  pfVar5[4] = (float)piVar1;
  pfVar5[5] = (float)piVar2 + 5.60519e-45;
  pfVar5[6] = 1.4013e-45;
  pfVar5[0xb] = 2.8026e-45;
  pfVar5[8] = 1.4013e-45;
  pfVar5[0xf] = (float)piVar2 + 5.60519e-45;
  pfVar5[9] = (float)piVar1;
  pfVar5[0x10] = 2.8026e-45;
  *pfVar5 = (float)piVar2;
  pfVar5[10] = (float)piVar2;
  pfVar5[2] = -NAN;
  pfVar5[7] = -NAN;
  pfVar5[0xc] = -NAN;
  pfVar5[0xd] = 1.4013e-45;
  pfVar5[0x11] = -NAN;
  pfVar5[0xe] = 1.4013e-45;
  pfVar5[0x12] = 1.4013e-45;
  pfVar5[0x13] = 1.4013e-45;
  if ((in_EAX[8] != 0) && (piVar1 = (int *)*in_EAX, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x30))(piVar1);
    in_EAX[8] = 0;
  }
  (**(code **)(*DAT_00721a78 + 0x1ac))(DAT_00721a78,DAT_00721a80);
  piVar1 = *(int **)(param_1 + 2000);
  (**(code **)(*piVar1 + 400))(piVar1,0,*in_EAX,0,0x14);
  (**(code **)(*piVar1 + 0x144))(piVar1,5,0,2);
  return;
}

