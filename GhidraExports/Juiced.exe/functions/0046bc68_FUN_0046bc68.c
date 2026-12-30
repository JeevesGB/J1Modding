// FUN_0046bc68 at 0046bc68

void FUN_0046bc68(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  bool in_ZF;
  int unaff_retaddr;
  
  if (in_ZF) {
    piVar1 = (int *)(unaff_EBX + 0xc);
    if (((((*(int *)(unaff_EBX + 0xc) == 0) || (*(int *)(*(int *)(unaff_EBX + 8) + 0xac) == 0)) ||
         ((**(code **)(**(int **)(*(int *)(unaff_EBX + 8) + 0xac) + 0x30))
                    (*(int *)(unaff_EBX + 0xc),&stack0x00000000), unaff_retaddr == 1)) ||
        ((unaff_retaddr == 5 || (unaff_retaddr == 0)))) &&
       ((iVar3 = FUN_005a87e0(unaff_EBX + 0x58), iVar3 == 0 && (*piVar1 != 0)))) {
      uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
      iVar3 = *(int *)(unaff_EBX + 8);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xac) != 0) {
          (**(code **)(**(int **)(iVar3 + 0xac) + 0x40))(*piVar1,uVar2);
        }
        *(undefined4 *)(unaff_EBX + 0x14) = uVar2;
        *(undefined4 *)(unaff_EBX + 0x10) = uVar2;
      }
      (**(code **)(**(int **)(*(int *)(unaff_EBX + 8) + 0xac) + 0x48))(*piVar1,48000);
      (**(code **)(**(int **)(*(int *)(unaff_EBX + 8) + 0xac) + 0x5c))(*piVar1,1);
      (**(code **)(**(int **)(*(int *)(unaff_EBX + 8) + 0xac) + 0x34))(*piVar1);
      (**(code **)(**(int **)(*(int *)(unaff_EBX + 8) + 0xac) + 0x18))(*piVar1);
    }
  }
  return;
}

