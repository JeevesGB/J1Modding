// FUN_00408d28 at 00408d28

/* WARNING: Removing unreachable block (ram,0x00408d46) */

void FUN_00408d28(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool in_ZF;
  
  if (!in_ZF) {
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x38);
    piVar2 = (int *)(**(code **)(**(int **)(param_2 + 8) + 0xec))();
    uVar3 = (**(code **)(*piVar2 + 0x34))();
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        if (0x7f < uVar4) {
          _puts("bitset");
                    /* WARNING: Subroutine does not return */
          _abort();
        }
        if ((*(uint *)(*(int *)(SUB_0075dc74 + 100) + 0x25c + (uVar4 >> 5) * 4) &
            1 << ((byte)uVar4 & 0x1f)) != 0) {
          puVar1 = *(uint **)(param_2 + 0x3c);
          if (puVar1 == *(uint **)(param_2 + 0x44)) {
            FUN_00596120(puVar1,&stack0x00000000,1,1);
          }
          else {
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar4;
            }
            *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 4;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    thunk_FUN_0105b0c0(*(undefined4 *)(param_2 + 0x3c));
  }
  return;
}

