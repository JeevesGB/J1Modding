// FUN_004ec5d0 at 004ec5d0

uint FUN_004ec5d0(undefined4 param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBX;
  uint unaff_EDI;
  
  if (DAT_0075e020 == (int *)0x0) {
    pwVar1 = L"Guest";
  }
  else {
    pwVar1 = (wchar_t *)(**(code **)(*DAT_0075e020 + 0x1c))(param_1);
  }
  if ((unaff_EDI != 0) && (unaff_EDI < 0x1312d01)) {
    (**(code **)(*DAT_0075e26c + 0x10))(param_1,unaff_EBX + 10);
    uVar2 = (**(code **)(*DAT_0075e26c + 0x14))(1,pwVar1);
    uVar3 = (**(code **)(*DAT_0075e26c + 0x1c))(0xf);
    uVar4 = (**(code **)(*DAT_0075e26c + 0x1c))(0x10,param_1);
    uVar5 = (**(code **)(*DAT_0075e26c + 0x1c))(0x11);
    (**(code **)(*DAT_0075e26c + 0xc))();
    return uVar2 & 1 & uVar3 & uVar4 & uVar5;
  }
  return 1;
}

