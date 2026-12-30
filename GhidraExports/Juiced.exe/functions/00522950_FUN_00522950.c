// FUN_00522950 at 00522950

undefined4 __fastcall FUN_00522950(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint unaff_EBX;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_1 + -0x24);
  (**(code **)(**(int **)(param_1 + -0x20) + 4))();
  FUN_004fb2b0();
  iVar2 = (**(code **)(**(int **)(param_1 + -0x20) + 4))(*(undefined4 *)(param_1 + -0x24));
  uVar8 = *(uint *)(iVar2 + 0xc);
  uVar6 = 0;
  if (uVar8 != 0) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(param_1 + -0x20) + 4))();
      iVar3 = (**(code **)(**(int **)(param_1 + -0x20) + 4))(*(undefined4 *)(param_1 + -0x24));
      FUN_004fb2b0("%s = ",*(undefined4 *)(*(int *)(iVar3 + 0x10) + 8 + iVar5));
      (**(code **)(**(int **)(param_1 + -0x20) + 4))();
      iVar3 = (**(code **)(**(int **)(param_1 + -0x20) + 4))();
      switch(*(undefined4 *)(*(int *)(iVar3 + 0x10) + 4 + iVar2)) {
      case 1:
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
        uVar7 = CONCAT44(**(undefined4 **)(*(int *)(param_1 + -0x1c) + uVar6 * 4),&DAT_006f754c);
        goto LAB_00522b1d;
      case 2:
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
        goto LAB_00522a50;
      case 3:
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
LAB_00522a50:
        FUN_004fb2b0();
        break;
      case 4:
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
        pcVar4 = "TRUE";
        if (**(int **)(*(int *)(param_1 + -0x1c) + uVar6 * 4) == 0) {
          pcVar4 = "FALSE";
        }
        goto LAB_00522b18;
      case 5:
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
        unaff_EBX = **(uint **)(*(int *)(param_1 + -0x1c) + uVar6 * 4);
        FUN_004fb2b0("%d %d %d\r\n",unaff_EBX >> 0x10 & 0xff,unaff_EBX >> 8 & 0xff,unaff_EBX & 0xff)
        ;
        break;
      case 6:
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
        pfVar1 = *(float **)(*(int *)(param_1 + -0x1c) + uVar6 * 4);
        FUN_004fb2b0("%f %f %f\r\n",(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
        break;
      case 7:
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
        pcVar4 = *(char **)(*(int *)(param_1 + -0x1c) + uVar6 * 4);
LAB_00522b18:
        uVar7 = CONCAT44(pcVar4,&DAT_006f5f04);
LAB_00522b1d:
        FUN_004fb2b0(uVar7);
      }
      iVar2 = iVar2 + 0x10;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + -0x20) + 4))();
  uVar8 = *(uint *)(iVar5 + 0x14);
  uVar6 = 0;
  if (uVar8 != 0) {
    iVar5 = 0;
    do {
      (**(code **)(**(int **)(param_1 + -0x20) + 4))(*(undefined4 *)(param_1 + -0x24));
      if (*(int *)(*(int *)(param_1 + -0x14) + uVar6 * 4) != 0) {
        (**(code **)(**(int **)(param_1 + -0x20) + 4))(*(undefined4 *)(param_1 + -0x24));
        uVar8 = *(uint *)(*(int *)(param_1 + -0x14) + uVar6 * 4);
        (**(code **)(**(int **)(param_1 + -0x20) + 4))();
        iVar2 = (**(code **)(**(int **)(param_1 + -0x20) + 4))(*(undefined4 *)(param_1 + -0x24));
        FUN_004fb2b0("%s = %s\r\n",*(undefined4 *)(*(int *)(iVar2 + 0x18) + 4 + iVar5),unaff_EBX);
      }
      iVar5 = iVar5 + 0xc;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  return 1;
}

