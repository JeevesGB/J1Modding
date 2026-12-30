// FUN_0054ee20 at 0054ee20

void __fastcall FUN_0054ee20(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0x8c) == 2) {
    (**(code **)(*param_2 + 0x1c))(param_1);
  }
  uVar5 = 0;
  do {
    while( true ) {
      piVar6 = *(int **)(param_1 + 0x84);
      piVar3 = (int *)*piVar6;
      uVar4 = 0;
      if (piVar3 == piVar6) {
        return;
      }
      do {
        piVar3 = (int *)*piVar3;
        uVar4 = uVar4 + 1;
      } while (piVar3 != piVar6);
      if (uVar4 <= uVar5) {
        return;
      }
      uVar4 = 0;
      for (puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x84);
          puVar1 != *(undefined4 **)(param_1 + 0x84); puVar1 = (undefined4 *)*puVar1) {
        uVar4 = uVar4 + 1;
      }
      if (uVar4 < uVar5) {
        piVar6 = (int *)0x0;
      }
      else {
        puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x84);
        for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar1 = (undefined4 *)*puVar1;
        }
        piVar6 = (int *)((int)puVar1[2] + *(int *)(*(int *)puVar1[2] + 4) + 4);
        *piVar6 = *piVar6 + 1;
        piVar6 = (int *)puVar1[2];
      }
      FUN_0054ee20();
      iVar2 = *(int *)(*piVar6 + 4);
      piVar3 = (int *)(iVar2 + 4 + (int)piVar6);
      *piVar3 = *piVar3 + -1;
      uVar4 = *(uint *)(iVar2 + 4 + (int)piVar6);
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) break;
LAB_0054eee9:
      uVar5 = uVar5 + 1;
    }
    if (-1 < (int)uVar4) {
      (*(code *)**(undefined4 **)(iVar2 + (int)piVar6))(1);
      goto LAB_0054eee9;
    }
    (*(code *)**(undefined4 **)(iVar2 + (int)piVar6))(0);
    uVar5 = uVar5 + 1;
  } while( true );
}

