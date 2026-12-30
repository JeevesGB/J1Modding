// thunk_FUN_01060d40 at 0047a330

undefined4 __fastcall thunk_FUN_01060d40(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar10 = 0;
  uVar9 = 1;
  uVar8 = 0;
  uVar7 = 0;
  *(undefined4 *)(in_EAX + 0x14) = param_1;
  iVar1 = in_EAX + 0x10;
  uVar6 = 0;
  if (DAT_00765028 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar2 = 0;
  uVar3 = 0;
  if (DAT_00765028 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar5 = 0;
  iVar4 = DAT_00765028;
  FUN_00429820(DAT_00765020,DAT_00765024);
  FUN_005a7f40(0,uVar2,uVar3,iVar4,uVar5,iVar1,uVar6,uVar7,uVar8,uVar9,uVar10);
  return 1;
}

