// FUN_004502dc at 004502dc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004502dc(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int unaff_EBP;
  int *piVar3;
  int iVar4;
  int in_stack_00000050;
  
  if (*(int *)(param_2 + 0x50) != 0) {
    (**(code **)(**(int **)(*(int *)(param_2 + 0x50) + 0x20) + 0x14))(unaff_EBP + 0x14);
  }
  if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x4c) + 0x24) = 1;
  }
  piVar3 = *(int **)(in_stack_00000050 + 0x5c);
  if (piVar3 != *(int **)(in_stack_00000050 + 0x60)) {
    do {
      iVar4 = *piVar3;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"Counter");
      if (iVar2 == 0) goto LAB_00450335;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_stack_00000050 + 0x60));
  }
  iVar4 = 0;
LAB_00450335:
  *(int *)(unaff_EBP + 0x18) = iVar4;
  piVar3 = *(int **)(in_stack_00000050 + 0x5c);
  if (piVar3 != *(int **)(in_stack_00000050 + 0x60)) {
    do {
      iVar4 = *piVar3;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"RespMsg");
      if (iVar2 == 0) goto LAB_00450361;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_stack_00000050 + 0x60));
  }
  iVar4 = 0;
LAB_00450361:
  *(int *)(unaff_EBP + 0x1c) = iVar4;
  piVar3 = *(int **)(in_stack_00000050 + 0x5c);
  if (piVar3 != *(int **)(in_stack_00000050 + 0x60)) {
    do {
      iVar4 = *piVar3;
      iVar2 = FUN_005cbe06(iVar4 + 0x38,"RespCounter");
      if (iVar2 == 0) goto LAB_00450391;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_stack_00000050 + 0x60));
  }
  iVar4 = 0;
LAB_00450391:
  iVar2 = SUB_0075dc74;
  *(int *)(unaff_EBP + 0x20) = iVar4;
  *(undefined4 *)(unaff_EBP + 0x2c) = 0;
  *(undefined4 *)(unaff_EBP + 0x38) = 0;
  *(undefined4 *)(unaff_EBP + 0x28) = 0;
  iVar4 = DAT_00727c20;
  if ((**(int **)(iVar2 + 0x6c) == 2) && (**(int **)(DAT_00727c20 + 4) == 0)) {
    iVar2 = *(int *)(unaff_EBP + 0x18);
    *(float *)(unaff_EBP + 0x24) =
         (float)(int)ROUND(*(float *)(*(int *)(DAT_00727c20 + 0x34) + 0x30));
    puVar1 = *(undefined2 **)(iVar2 + 0x10c);
    if (puVar1 != *(undefined2 **)(iVar2 + 0x110)) {
      *puVar1 = 0;
      *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
    }
    iVar2 = FUN_004bb310(*(undefined4 *)(iVar4 + 0x1c),0);
    *(float *)(unaff_EBP + 0x30) = (float)iVar2;
    if ((float)iVar2 != 0.0) {
      *(undefined4 *)(unaff_EBP + 0x34) = 0x3f800000;
      *(undefined4 *)(unaff_EBP + 0x2c) = 1;
      *(undefined4 *)(unaff_EBP + 0x28) = 0x3fc00000;
    }
    iVar2 = FUN_004bb230(0);
    *(float *)(unaff_EBP + 0x3c) = (float)iVar2;
    if ((float)iVar2 != 0.0) {
      *(undefined4 *)(unaff_EBP + 0x40) = 0x3f800000;
      *(undefined4 *)(unaff_EBP + 0x38) = 1;
      FUN_005a86c0("CLICK",0x3f800000);
      iVar4 = DAT_00727c20;
      *(undefined4 *)(unaff_EBP + 0x28) = 0x3fc00000;
    }
    *(float *)(*(int *)(iVar4 + 0x34) + 0x30) =
         *(float *)(unaff_EBP + 0x24) + *(float *)(unaff_EBP + 0x30) + *(float *)(unaff_EBP + 0x3c);
    iVar4 = *(int *)(unaff_EBP + 0x1c);
    if (*(undefined2 **)(iVar4 + 0x10c) != *(undefined2 **)(iVar4 + 0x110)) {
      **(undefined2 **)(iVar4 + 0x10c) = 0;
      *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
    }
    iVar4 = *(int *)(unaff_EBP + 0x20);
    if (*(undefined2 **)(iVar4 + 0x10c) != *(undefined2 **)(iVar4 + 0x110)) {
      **(undefined2 **)(iVar4 + 0x10c) = 0;
      *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
    }
  }
  else {
    *(undefined4 *)(*(int *)(unaff_EBP + 0x18) + 0x58) = 1;
    *(undefined4 *)(*(int *)(unaff_EBP + 0x1c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(unaff_EBP + 0x20) + 0x58) = 1;
    piVar3 = *(int **)(in_stack_00000050 + 0x5c);
    if (piVar3 != *(int **)(in_stack_00000050 + 0x60)) {
      do {
        iVar4 = *piVar3;
        iVar2 = FUN_005cbe06(iVar4 + 0x38,"Respect_Icon");
        if (iVar2 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(in_stack_00000050 + 0x60));
    }
  }
  return 1;
}

