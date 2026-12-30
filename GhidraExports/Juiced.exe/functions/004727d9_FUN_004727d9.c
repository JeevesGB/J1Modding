// FUN_004727d9 at 004727d9

void __fastcall FUN_004727d9(undefined4 *param_1,int param_2,int param_3)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 0;
  *(undefined4 *)(in_EAX + 0x48) = 1;
  iVar3 = param_1[2];
  uVar5 = 0;
  if (iVar3 == param_2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar1 = 0;
  uVar2 = 0;
  if (iVar3 == param_2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar4 = 0;
  FUN_00429820(*param_1,param_1[1]);
  FUN_005a7f40(0,uVar1,uVar2,iVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
  (**(code **)(*DAT_0075e020 + 0x88))();
  *(undefined4 *)(param_3 + 0xc) = 0;
  return;
}

