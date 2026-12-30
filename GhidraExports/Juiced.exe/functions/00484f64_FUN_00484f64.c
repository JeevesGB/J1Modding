// FUN_00484f64 at 00484f64

void __fastcall FUN_00484f64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_0000001c;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  
  FUN_005348f0(param_2,unaff_EBP);
  iVar3 = *unaff_EBP;
  if (iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x10);
    uVar2 = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(unaff_EDI + 0x1ac) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(unaff_EDI + 0x1a4) = uVar1;
    *(undefined4 *)(unaff_EDI + 0x1b0) = in_stack_0000001c;
    *(undefined4 *)(unaff_EDI + 0x1a8) = uVar2;
    iVar4 = *unaff_EBP;
    *(undefined4 *)(in_stack_00000024 + (unaff_ESI + 3) * 0x9c) = 0;
    *(undefined4 *)(unaff_EDI + 0x1dc) = 0;
    *(undefined4 *)(unaff_EDI + 0x1e0) = 0;
    *(undefined4 *)(unaff_EDI + 0x1e4) = 0;
    *(undefined4 *)(unaff_EDI + 0x1e8) = in_stack_00000028;
    *(undefined4 *)(unaff_EDI + 0x1ec) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(unaff_EDI + 0x1f0) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(unaff_EDI + 500) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(unaff_EDI + 0x1fc) = 0;
    *(undefined4 *)(unaff_EDI + 0x200) = 0;
    *(undefined4 *)(unaff_EDI + 0x204) = 0;
    *(undefined4 *)(unaff_EDI + 0x208) = 0;
    *(undefined4 *)(unaff_EDI + 0x220) = 0;
    *(undefined4 *)(unaff_EDI + 0x224) = 0;
    *(undefined4 *)(unaff_EDI + 0x228) = 0;
    *(undefined4 *)(unaff_EDI + 0x22c) = 0;
    *(undefined4 *)(unaff_EDI + 0x230) = 0;
    *(undefined4 *)(unaff_EDI + 0x234) = 1;
    FUN_005341c0();
    *(undefined4 *)(unaff_EDI + 0x1b4) = *(undefined4 *)(iVar4 + 0x40);
    *(undefined4 *)(unaff_EDI + 0x1b8) = *(undefined4 *)(iVar4 + 0x50);
    iVar3 = SUB_0075dc74;
    *(undefined4 *)(unaff_EDI + 0x1bc) = *(undefined4 *)(iVar4 + 0x60);
    *(undefined4 *)(unaff_EDI + 0x1c4) = 0;
    *(undefined4 *)(unaff_EDI + 0x1c8) = 0;
    *(undefined4 *)(unaff_EDI + 0x1cc) = 0;
    *(undefined4 *)(unaff_EDI + 0x1d0) = in_stack_0000001c;
    *(undefined4 *)(unaff_EDI + 0x1d8) = 0;
    if (*(int *)(iVar3 + 0x50) != 0) {
      piVar5 = (int *)FUN_005b95b0(0);
      iVar3 = *unaff_EBP;
      *(int **)(unaff_EDI + 0x238) = piVar5;
      (**(code **)(*piVar5 + 0x18))(iVar3);
      (**(code **)(**(int **)(unaff_EDI + 0x238) + 0x34))(0x3f800000);
      (**(code **)(**(int **)(unaff_EDI + 0x238) + 0x28))(0);
      (**(code **)(**(int **)(unaff_EDI + 0x238) + 100))(1);
      return;
    }
    *(undefined4 *)(unaff_EDI + 0x238) = 0;
  }
  return;
}

