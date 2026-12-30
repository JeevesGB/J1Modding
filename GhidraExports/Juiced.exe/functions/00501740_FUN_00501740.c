// FUN_00501740 at 00501740

undefined4 FUN_00501740(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    *(undefined4 *)(param_1 + 0x20) = 4;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (iVar4 != *(int *)(param_1 + 0xc)) {
      do {
        piVar1 = *(int **)(iVar4 + 0x20);
        iVar3 = (**(code **)(*piVar1 + 0x20))();
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar3;
        iVar3 = *(int *)(iVar4 + 0xc);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar4 + 4);
          if (iVar4 == *(int *)(iVar3 + 0xc)) {
            do {
              iVar4 = iVar3;
              iVar3 = *(int *)(iVar4 + 4);
            } while (iVar4 == *(int *)(iVar3 + 0xc));
          }
          if (*(int *)(iVar4 + 0xc) != iVar3) {
            iVar4 = iVar3;
          }
        }
        else {
          for (iVar2 = *(int *)(iVar3 + 8); iVar4 = iVar3, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8))
          {
            iVar3 = iVar2;
          }
        }
        iVar3 = (**(code **)(*piVar1 + 0x20))();
        *(int *)(param_1 + 0x20) =
             *(int *)(param_1 + 0x20) + (int)ROUND((float)iVar3 * 6.1035156e-05) + 1;
      } while (iVar4 != *(int *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  return *(undefined4 *)(param_1 + 0x1c);
}

