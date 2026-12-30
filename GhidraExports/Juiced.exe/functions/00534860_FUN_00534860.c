// FUN_00534860 at 00534860

undefined4 __thiscall FUN_00534860(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(param_1 + 0x84);
  if (piVar3 != *(int **)(param_1 + 0x84)) {
    do {
      puVar1 = *(undefined1 **)(piVar3[2] + 0x78);
      if (puVar1 == (undefined1 *)0x0) {
        puVar1 = &DAT_006ed8e8;
      }
      iVar2 = FUN_005cbe06(param_2,puVar1);
      if (iVar2 == 0) {
        *param_3 = piVar3[2];
        piVar3 = (int *)(piVar3[2] + *(int *)(*(int *)piVar3[2] + 4) + 4);
        *piVar3 = *piVar3 + 1;
        return 1;
      }
      iVar2 = FUN_00534860(param_2,param_3);
      if (iVar2 != 0) {
        return 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x84));
  }
  *param_3 = 0;
  return 0;
}

