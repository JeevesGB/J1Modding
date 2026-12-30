// FUN_005bc870 at 005bc870

int FUN_005bc870(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  int *piVar6;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  iVar2 = param_1;
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x58) + 0x6c))();
    if (iVar3 != 0xd) {
      piStack_2c = &param_1;
      iStack_30 = *(int *)(iVar2 + 0x50);
      iStack_34 = *(int *)(iVar2 + 0x4c);
      iVar5 = 0;
      iVar3 = (**(code **)(**(int **)(in_EAX + 0x2c) + 200))();
      if (iVar3 != 0) {
        iVar5 = 1;
        iVar3 = (**(code **)(**(int **)(in_EAX + 0x2c) + 0xcc))
                          (*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50),auStack_8);
        if (iVar3 != 1) {
          iVar5 = 2;
          iVar3 = (**(code **)(**(int **)(in_EAX + 0x2c) + 0xd0))
                            (*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50),auStack_8);
          if (iVar3 != 2) {
            return 3;
          }
        }
      }
      if (iVar5 != 0) {
        (**(code **)(**(int **)(iVar2 + 0x58) + 0x80))(&stack0xffffffd8);
        iVar3 = (**(code **)(*piStack_2c + 0x54))(uStack_c);
        if (iVar3 != 0) {
          (**(code **)(**(int **)(in_EAX + 0x2c) + 0x30))(iVar3,auStack_14);
          if ((iStack_1c != 5) || (iVar5 == 1)) {
            iVar5 = iVar3;
            iVar4 = (**(code **)(**(int **)(in_EAX + 0x2c) + 0x84))(iVar3,&piStack_2c);
            if (iVar4 == 0) {
              if (iStack_34 == 0) {
                *(int *)(iVar2 + 0xe8) = iVar3;
              }
              else {
                *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(iStack_34 + 0xe8);
                *(undefined4 *)(iStack_34 + 0xe8) = 0;
                FUN_005c08a0();
              }
              puVar1 = (undefined4 *)(iVar2 + 0xe8);
              (**(code **)(**(int **)(in_EAX + 0x2c) + 0xd4))(puVar1);
              piVar6 = *(int **)(iVar2 + 0x50);
              (**(code **)(**(int **)(in_EAX + 0x2c) + 0xd8))(*puVar1,*(undefined4 *)(iVar2 + 0x4c))
              ;
              (**(code **)(**(int **)(in_EAX + 0x2c) + 0xdc))(*puVar1,0);
              if (*(int *)(iVar2 + 0x68) == 1) {
                iVar5 = 2;
                (**(code **)(*piVar6 + 0x58))(iStack_30,*puVar1);
              }
              return iVar5;
            }
            FUN_0059ad40("Handle lost ..\n");
          }
          return 3;
        }
      }
      iVar3 = (**(code **)(**(int **)(in_EAX + 0x2c) + 0xe4))(0xf,&uStack_18,auStack_10);
      if (iVar3 != 0) {
        (**(code **)(**(int **)(iVar2 + 0x58) + 0x80))(&iStack_34);
        (**(code **)(*unaff_EDI + 0x3c))(uStack_18);
        return 3;
      }
      (**(code **)(**(int **)(in_EAX + 0x2c) + 0x84))(unaff_ESI,&stack0xffffffd8);
      if (iStack_30 != 0) {
        FUN_005bbec0();
        return 3;
      }
      piVar6 = (int *)(iVar2 + 0xe8);
      *piVar6 = (int)piStack_2c;
      (**(code **)(**(int **)(in_EAX + 0x2c) + 0xd4))(piVar6);
      (**(code **)(**(int **)(in_EAX + 0x2c) + 0xd8))
                (*piVar6,*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50));
      (**(code **)(**(int **)(in_EAX + 0x2c) + 0xdc))(*piVar6,piStack_2c);
      return 1;
    }
  }
  return 3;
}

