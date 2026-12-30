// FUN_005c0950 at 005c0950

void __thiscall FUN_005c0950(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined8 uVar5;
  undefined8 uVar6;
  int iStack_4;
  
  if ((*(int *)(param_1 + 0x4c) != param_2) || (*(int *)(param_1 + 0x50) != param_3)) {
    *(int *)(param_1 + 0x4c) = param_2;
    *(int *)(param_1 + 0x50) = param_3;
    iStack_4 = param_1;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 8))();
    iVar3 = (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0xe8),&iStack_4);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 0x20))(*(undefined4 *)(param_1 + 0xe8));
      *(undefined4 *)(param_1 + 0xe8) = 0;
    }
    if (*(int *)(param_1 + 0x50) != -1) {
      piVar1 = (int *)(param_1 + 0x58);
      (**(code **)(*piVar2 + 0xc))(piVar1,(int *)(param_1 + 0x4c));
      (**(code **)(*piVar2 + 0x78))(unaff_ESI,unaff_EBP,param_1 + 0x10,0x20);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0x74))(param_1 + 0x90);
        (**(code **)(*(int *)*piVar1 + 0x78))(param_1 + 0x8c);
        (**(code **)(*(int *)*piVar1 + 0x70))(param_1 + 0x84);
      }
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 0x3c) + 0x88);
      uVar5 = (**(code **)(*piVar2 + 0x10))();
      uVar5 = __allmul(uVar5,1000,0);
      uVar6 = (**(code **)(*piVar2 + 0x14))();
      uVar4 = __aulldiv(uVar5,uVar6);
      *(undefined4 *)(param_1 + 0x7c) = uVar4;
      return;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}

