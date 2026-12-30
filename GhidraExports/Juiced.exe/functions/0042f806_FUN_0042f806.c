// FUN_0042f806 at 0042f806

void FUN_0042f806(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  int in_stack_00000028;
  int in_stack_0000002c;
  
  DAT_00714ab0 = in_EAX + 1;
  if (6 < DAT_00714ab0) {
    DAT_00714ab0 = 1;
  }
  *(undefined4 *)(in_stack_00000028 + 0xd0) = 7;
  *(undefined4 *)(*(int *)(in_stack_00000028 + 0x48) + 0x58) = 0;
  *(undefined4 *)(*(int *)(in_stack_00000028 + 0x34) + 0x58) = 0;
  piVar3 = *(int **)(in_stack_0000002c + 0x5c);
  if (piVar3 != *(int **)(in_stack_0000002c + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005cbe06(iVar1 + 0x38,"carbox");
      if (iVar2 == 0) {
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x58) = 0;
        }
        break;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_stack_0000002c + 0x60));
  }
  *(undefined4 *)(*(int *)(in_stack_00000028 + 0x3c) + 0x58) = 0;
  *(undefined4 *)(*(int *)(in_stack_00000028 + 0x50) + 0x58) = 0;
  *(undefined4 *)(*(int *)(in_stack_00000028 + 0x40) + 0x58) = 0;
  *(undefined4 *)(*(int *)(in_stack_00000028 + 0x54) + 0x58) = 0;
  return;
}

