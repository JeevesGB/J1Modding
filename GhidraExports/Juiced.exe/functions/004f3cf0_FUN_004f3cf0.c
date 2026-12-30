// FUN_004f3cf0 at 004f3cf0

/* WARNING: Removing unreachable block (ram,0x004f3d16) */

void FUN_004f3cf0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x104);
  puVar2 = param_2;
  iVar3 = param_3;
  if (param_3 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + 0x108);
      if (puVar1 == *(undefined4 **)(param_1 + 0x110)) {
        FUN_00596120(puVar1,puVar2,1,1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar2;
        }
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 4;
      }
      iVar3 = iVar3 + -1;
      puVar2 = puVar2 + 1;
    } while (iVar3 != 0);
    *(undefined4 *)(param_1 + 0x180) = param_2[param_3 + -1];
    return;
  }
  *(undefined4 *)(param_1 + 0x180) = param_2[-1];
  return;
}

