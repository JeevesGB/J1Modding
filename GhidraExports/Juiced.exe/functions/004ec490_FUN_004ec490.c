// FUN_004ec490 at 004ec490

uint FUN_004ec490(float param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  wchar_t *pwVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  
  (**(code **)(*DAT_0075e26c + 0x10))();
  if (DAT_0075e020 == (int *)0x0) {
    pwVar1 = L"Guest";
  }
  else {
    pwVar1 = (wchar_t *)(**(code **)(*DAT_0075e020 + 0x1c))();
  }
  uVar2 = (**(code **)(*DAT_0075e26c + 0x14))(1,pwVar1);
  uVar3 = (**(code **)(*DAT_0075e26c + 0x1c))(6,unaff_EDI);
  uVar4 = (**(code **)(*DAT_0075e26c + 0x1c))(7,0);
  uVar5 = (**(code **)(*DAT_0075e26c + 0x1c))(9,(int)ROUND(param_1 * 1000.0));
  uVar6 = (**(code **)(*DAT_0075e26c + 0x1c))(0x1a,(int)ROUND(param_4 * 1000.0));
  uVar7 = (**(code **)(*DAT_0075e26c + 0x1c))(8);
  (**(code **)(*DAT_0075e26c + 0xc))();
  return uVar2 & 1 & uVar3 & uVar4 & uVar5 & uVar6 & uVar7;
}

