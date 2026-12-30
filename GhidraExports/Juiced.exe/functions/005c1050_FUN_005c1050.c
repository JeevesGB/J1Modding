// FUN_005c1050 at 005c1050

void __thiscall FUN_005c1050(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = *(int *)(param_1 + 0xcc);
    if (iVar1 == 0) {
      if ((*(byte *)(param_1 + 0xec) & 4) != 0) {
        (**(code **)(**(int **)(param_1 + 0x40) + 4))(param_2 + 0x14);
      }
      if (*(int *)(param_1 + 0xb8) == 0) goto LAB_005c1165;
      uVar6 = *(undefined4 *)(param_1 + 0xc4);
      uVar5 = *(undefined4 *)(param_1 + 0xc0);
      uVar4 = *(undefined4 *)(param_1 + 0xbc);
      pfVar2 = (float *)(param_1 + 0xa8);
    }
    else {
      pfVar2 = (float *)(param_1 + 0x6c);
      FUN_005341c0();
      *pfVar2 = *(float *)(iVar1 + 0x40);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar1 + 0x60);
      if (*(int *)(param_1 + 0xa4) != 0) {
        FUN_005341c0();
        FUN_00407d80();
        *pfVar2 = local_10 + *pfVar2;
        *(float *)(param_1 + 0x70) = local_c + *(float *)(param_1 + 0x70);
        *(float *)(param_1 + 0x74) = local_8 + *(float *)(param_1 + 0x74);
      }
      (**(code **)(**(int **)(param_1 + 0x40) + 4))(pfVar2);
      if (*(int *)(param_1 + 0xb8) == 0) goto LAB_005c1165;
      FUN_00407d80();
      uVar6 = *(undefined4 *)(param_1 + 0xc4);
      uVar5 = *(undefined4 *)(param_1 + 0xc0);
      uVar4 = *(undefined4 *)(param_1 + 0xbc);
      pfVar2 = &local_10;
    }
    (**(code **)(**(int **)(param_1 + 0x40) + 0x24))(pfVar2,uVar4,uVar5,uVar6);
  }
  else {
    FUN_005c1050(param_2);
  }
LAB_005c1165:
  (**(code **)(**(int **)(param_1 + 0x40) + 0x28))(param_2,*(undefined4 *)(param_1 + 0xf0));
  fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))();
  *(float *)(param_1 + 8) = (float)fVar3;
  return;
}

