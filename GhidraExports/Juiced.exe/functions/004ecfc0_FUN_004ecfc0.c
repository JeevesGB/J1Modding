// FUN_004ecfc0 at 004ecfc0

uint __fastcall FUN_004ecfc0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  (**(code **)(*DAT_0075e26c + 8))(param_2,1);
  uVar6 = 0;
  uVar5 = 0x24;
  uVar1 = (**(code **)(*DAT_0075e26c + 0x1c))(0x24,0);
  uVar2 = (**(code **)(*DAT_0075e26c + 0x1c))(0xe,param_2);
  uVar3 = (**(code **)(*DAT_0075e26c + 0x1c))(0xd,uVar6);
  uVar4 = (**(code **)(*DAT_0075e26c + 0x1c))(2,uVar5);
  (**(code **)(*DAT_0075e26c + 0xc))();
  return uVar1 & 1 & uVar2 & uVar3 & uVar4;
}

