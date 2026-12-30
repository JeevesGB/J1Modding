// FUN_0051a872 at 0051a872

void FUN_0051a872(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000028;
  int in_stack_00000034;
  byte in_stack_0000004c;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000074;
  
  if (((unaff_EBP[4] != 0) || (unaff_EBP[5] != 3)) ||
     (iVar1 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x7c))
                        (*(int **)(unaff_EDI + 8),*unaff_EBP,&stack0x00000074),
     uVar2 = in_stack_00000074, iVar1 != 0)) {
    uVar2 = 0;
  }
  *(undefined4 *)unaff_EBP[0x15] = uVar2;
  uVar4 = 0;
  if (unaff_EBP[9] != 0) {
    do {
      uVar2 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x48))
                        (*(int **)(unaff_EDI + 8),*unaff_EBP,uVar4);
      (**(code **)(**(int **)(unaff_EDI + 8) + 0x10))
                (*(int **)(unaff_EDI + 8),uVar2,&stack0x00000034);
      iVar1 = FUN_005cbe06("UIWidget",in_stack_00000028);
      if (iVar1 == 0) {
        if (((in_stack_00000034 != 4) || ((in_stack_0000004c & 4) == 0)) ||
           (iVar1 = (**(code **)(**(int **)(unaff_EDI + 8) + 0xcc))
                              (*(int **)(unaff_EDI + 8),uVar2,&stack0x0000005c),
           uVar3 = in_stack_0000005c, iVar1 != 0)) {
          uVar3 = 0;
        }
        iVar1 = FUN_005cbe06("slider",uVar3);
        if (iVar1 == 0) {
          unaff_EBP[0x10] = 1;
          (**(code **)(**(int **)(unaff_EDI + 8) + 0x54))
                    (*(int **)(unaff_EDI + 8),*unaff_EBP,unaff_EBP + 0x11,4);
        }
      }
      iVar1 = FUN_005cbe06("UIMin",in_stack_00000028);
      if (iVar1 == 0) {
        if (((unaff_EBP[4] != 0) || (unaff_EBP[5] != 3)) ||
           (iVar1 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x7c))
                              (*(int **)(unaff_EDI + 8),uVar2,&stack0x00000058),
           uVar3 = in_stack_00000058, iVar1 != 0)) {
          uVar3 = 0;
        }
        unaff_EBP[0x12] = uVar3;
      }
      iVar1 = FUN_005cbe06("UIMax",in_stack_00000028);
      if (iVar1 == 0) {
        if (((unaff_EBP[4] != 0) || (unaff_EBP[5] != 3)) ||
           (iVar1 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x7c))
                              (*(int **)(unaff_EDI + 8),uVar2,&stack0x00000060),
           uVar3 = in_stack_00000060, iVar1 != 0)) {
          uVar3 = 0;
        }
        unaff_EBP[0x13] = uVar3;
      }
      iVar1 = FUN_005cbe06("UIStep",in_stack_00000028);
      if (iVar1 == 0) {
        if (((unaff_EBP[4] != 0) || (unaff_EBP[5] != 3)) ||
           (iVar1 = (**(code **)(**(int **)(unaff_EDI + 8) + 0x7c))
                              (*(int **)(unaff_EDI + 8),uVar2,&stack0x00000018),
           uVar2 = in_stack_00000018, iVar1 != 0)) {
          uVar2 = 0;
        }
        unaff_EBP[0x14] = uVar2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)unaff_EBP[9]);
  }
  return;
}

