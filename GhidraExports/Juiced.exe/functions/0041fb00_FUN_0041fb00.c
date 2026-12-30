// FUN_0041fb00 at 0041fb00

void FUN_0041fb00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  int iStack_8;
  
  iVar2 = SUB_0075dc74;
  if ((DAT_0075df6c == 0) || (DAT_0075df7c == 0)) {
    if (*(int *)(param_1 + 4) == 0) {
      piVar6 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
      if (**(int **)(param_1 + 0x10) == 0) {
        iVar2 = *piVar6;
        iVar5 = 0;
        if (0 < iVar2) {
          piVar6 = piVar6 + 0xe;
          do {
            if (*(int *)(*(int *)(*piVar6 + 0x494) + 0x118) == 0) {
              return;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 0x19;
          } while (iVar5 < iVar2);
        }
        *(undefined4 *)(param_1 + 0x18) = 1;
        *(undefined4 *)(param_1 + 0x1c) = 1;
        FUN_00408670(0x40a00000);
        return;
      }
    }
    else if ((*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x494) + 0x118) != 0) &&
            (*(int *)(param_1 + 0x18) == 0)) {
      *(undefined4 *)(param_1 + 0x18) = 1;
      *(undefined4 *)(param_1 + 0x1c) = 1;
      if ((*(int *)(*(int *)(iVar2 + 0x6c) + 0x68) == 0) &&
         ((*(uint *)(*(int *)(iVar2 + 0x6c) + 0x58) < 2 && (*(int *)(param_1 + 8) != 0)))) {
        FUN_00407fb0(*(int *)(param_1 + 8));
        iVar2 = SUB_0075dc74;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x494);
      *(undefined4 *)(iVar5 + 0xa8) = 0x40a00000;
      *(undefined4 *)(iVar5 + 0xac) = 0x447a0000;
      *(undefined4 *)(iVar5 + 0xb8) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 1;
      if ((*(int *)(*(int *)(iVar2 + 0x6c) + 4) == 6) ||
         (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x34) + 0x10) + 0x1c) + 0x30) + 0x40)
          == 1)) {
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = 1;
        thunk_FUN_0105c4d0(0,1);
      }
      else {
        FUN_00408670(0x40a00000);
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = 1;
      }
      if (((DAT_0075e010 != 0) &&
          (iVar2 = *(int *)(SUB_0075dc74 + 0x6c), *(int *)(iVar2 + 0x68) == 0)) &&
         (*(uint *)(iVar2 + 0x58) < 2)) {
        iVar2 = *(int *)(iVar2 + 4);
        if (((iVar2 == 5) || (iVar2 == 3)) || (iVar2 == 9)) {
          iVar2 = FUN_00424210(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x4e4) + 0x88));
          if (iVar2 == 0) {
            FUN_0048e500();
            iVar2 = FUN_00424210(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x4e4) + 0x88));
          }
          thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
          piVar6 = DAT_0075e020;
          iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x494);
          uVar3 = *(undefined4 *)(iVar5 + 0xf8);
          uVar1 = *(undefined4 *)(iVar5 + 0x13c);
          uVar4 = FUN_0055b510();
          (**(code **)(*piVar6 + 0x38))(uVar4);
          FUN_004ec490(uVar3,unaff_EBP,iVar2,uVar1);
          if (((DAT_0075df64 != 0) || (iStack_8 == 6)) && (iVar2 = thunk_FUN_01065010(), iVar2 != 1)
             ) {
            return;
          }
        }
        else {
          if (iVar2 != 4) {
            return;
          }
          thunk_FUN_01061040();
          iVar2 = FUN_00420330();
          piVar6 = DAT_0075e020;
          if (iVar2 == 0) {
            return;
          }
          uVar3 = FUN_0055b510();
          uVar3 = (**(code **)(*piVar6 + 0x38))(uVar3);
          FUN_004ec5d0(uVar3,unaff_retaddr);
        }
        (**(code **)(*DAT_0075e26c + 0x20))();
      }
    }
  }
  return;
}

