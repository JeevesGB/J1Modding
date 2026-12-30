// FUN_0042d690 at 0042d690

void FUN_0042d690(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  undefined4 in_stack_fffffff0;
  
  if ((*(int *)(unaff_EBX + 0x1c) != 0) &&
     ((iVar1 = *(int *)(unaff_EBX + 0x14), iVar1 == 0 ||
      ((*(int *)(iVar1 + 0x40) == 0 && (*(int *)(iVar1 + 0x3c) == 0)))))) {
    iVar1 = *(int *)(SUB_0075dc74 + 0x8c);
    iVar2 = *(int *)(iVar1 + 0x5120);
    iVar3 = *(int *)(iVar1 + 0x511c);
    FUN_00429e20();
    thunk_FUN_01066da0(in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec,in_stack_fffffff0);
    FUN_0045b5d0(*(undefined4 *)(unaff_EBX + 0x10),
                 &DAT_00710a7c + *(int *)(iVar1 + (iVar2 * 5 + iVar3) * 0xd4 + 0x14) * 0x94,0);
    FUN_00459f30(*(undefined4 *)(unaff_EBX + 0x14),iVar1 + 0x5108,
                 *(int *)(iVar1 + 0x5120) * 5 + *(int *)(iVar1 + 0x511c),0x4028f5c3,0x3ecccccd,1);
    *(undefined4 *)(unaff_EBX + 0x1c) = 0;
  }
  return;
}

