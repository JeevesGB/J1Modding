// FUN_00489656 at 00489656

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_00489656(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_EBP;
  int iStack0000008c;
  int in_stack_00000094;
  int in_stack_00000098;
  
  iVar4 = in_stack_00000094;
  iStack0000008c = DAT_0070374c;
  if (*(int *)(param_1 + 0x4d0) != 0) {
    FUN_00489600();
  }
  FUN_0059c000("dynamic_%s.txt",param_1 + 0x1c);
  iVar7 = 0;
  if ((iVar4 != 0) && (iVar7 = in_stack_00000098, in_stack_00000098 == 0)) {
    FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),&DAT_006eda14,&stack0x00000008,0);
    FUN_004f96d0(unaff_EBP,param_1 + 0x1c,&stack0xfffffff0,0);
    iVar7 = *(int *)(*(int *)(unaff_EBP + 4) + 4);
    piVar1 = (int *)(iVar7 + 8 + unaff_EBP);
    *piVar1 = *piVar1 + -1;
    uVar3 = *(uint *)(iVar7 + 8 + unaff_EBP);
    puVar2 = (undefined4 *)(iVar7 + 4 + unaff_EBP);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    iVar7 = 0;
  }
  iVar5 = (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))(&stack0x0000000c,0,&stack0x00000004);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x4d0) = 0;
  }
  else {
    uVar6 = FUN_004f5690(unaff_EBP,iVar7,iVar4);
    *(undefined4 *)(param_1 + 0x4d0) = uVar6;
    iVar5 = *(int *)(*(int *)(unaff_EBP + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + unaff_EBP);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + unaff_EBP);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  if ((iVar4 != 0) && (iStack0000008c == 0)) {
    iVar4 = *(int *)(*(int *)(iVar7 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar7);
    *piVar1 = *piVar1 + -1;
    uVar3 = *(uint *)(iVar4 + 8 + iVar7);
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar7);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}

