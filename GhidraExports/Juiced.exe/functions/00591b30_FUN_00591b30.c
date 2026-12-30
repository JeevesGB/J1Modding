// FUN_00591b30 at 00591b30

void FUN_00591b30(void)

{
  HMODULE pHVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  FUN_00596510();
  uVar6 = 0;
  puVar5 = &DAT_0075e728;
  puVar4 = &DAT_006e8614;
  uVar3 = 0x800;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  iVar2 = DirectInput8Create(pHVar1,uVar3,puVar4,puVar5,uVar6);
  if (iVar2 < 0) {
    FUN_00596b10("ERROR: failed to create a DInput object\n");
  }
  FUN_005965a0();
  FUN_005961f0();
  FUN_005961f0();
  FUN_005961f0();
  FUN_005961f0();
  FUN_005961f0();
  FUN_00591be0(unaff_EDI);
  FUN_00591cc0(unaff_EDI);
  FUN_00591d30();
  FUN_00596b10("EZ Wheel Wrapper v4.30.001\n");
  return;
}

