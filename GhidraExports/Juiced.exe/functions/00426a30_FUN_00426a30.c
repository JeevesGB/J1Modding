// FUN_00426a30 at 00426a30

/* WARNING: Removing unreachable block (ram,0x00426a53) */

void __thiscall FUN_00426a30(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  *(undefined4 *)(param_2 + 0x838) = *(undefined4 *)(param_2 + 0x834);
  uVar2 = 0;
  if (*(char *)(param_2 + 0x814) != '\0') {
    iVar3 = param_2 + 0x84c;
    local_4 = param_1;
    do {
      FUN_0048dc80();
      piVar1 = *(int **)(param_2 + 0x838);
      local_4 = iVar3;
      if (piVar1 == *(int **)(param_2 + 0x840)) {
        FUN_00596120(piVar1,&local_4,1,1);
      }
      else {
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar3;
        }
        *(int *)(param_2 + 0x838) = *(int *)(param_2 + 0x838) + 4;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xbc;
    } while (uVar2 < *(byte *)(param_2 + 0x814));
  }
  return;
}

