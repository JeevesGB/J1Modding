// FUN_004ed170 at 004ed170

uint FUN_004ed170(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 uVar15;
  undefined4 uVar16;
  
  thunk_FUN_0105ced0();
  piVar1 = DAT_0075e260;
  uVar16 = 1;
  uVar2 = (**(code **)(*DAT_0075e260 + 0x10))(1);
  uVar3 = (**(code **)(*piVar1 + 0x24))(2,unaff_EDI);
  uVar4 = (**(code **)(*piVar1 + 0x24))(0xc,0);
  uVar5 = (**(code **)(*piVar1 + 0x24))(0xd,unaff_EBX);
  uVar15 = 0xe;
  uVar6 = (**(code **)(*piVar1 + 0x24))(0xe,uVar16);
  uVar7 = (**(code **)(*piVar1 + 0x24))(0x24,unaff_EDI);
  uVar8 = (**(code **)(*piVar1 + 0x24))(4,unaff_EBX);
  uVar9 = (**(code **)(*piVar1 + 0xc))();
  uVar10 = (**(code **)(*piVar1 + 0x10))(4);
  uVar11 = (**(code **)(*piVar1 + 0x24))(0x21,uVar16);
  uVar12 = (**(code **)(*piVar1 + 0x24))(0x22,uVar15);
  uVar13 = (**(code **)(*piVar1 + 0x24))(0x25,unaff_EDI);
  uVar14 = (**(code **)(*piVar1 + 0xc))();
  return uVar14 & uVar2 & 1 & uVar3 & uVar4 & uVar5 & uVar6 & uVar7 & uVar8 & uVar9 & uVar10 &
                  uVar11 & uVar12 & uVar13;
}

