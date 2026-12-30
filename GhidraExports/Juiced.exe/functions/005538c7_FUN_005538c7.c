// FUN_005538c7 at 005538c7

void FUN_005538c7(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_EAX;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar6;
  
  if (in_EAX == *(undefined4 **)(unaff_EBP + 0xa0)) {
    FUN_00596120(in_EAX,&stack0x00000014,1,1);
  }
  else {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = unaff_ESI;
    }
    *(int *)(unaff_EBP + 0x98) = *(int *)(unaff_EBP + 0x98) + 4;
  }
  uVar5 = 0;
  do {
    while( true ) {
      piVar6 = *(int **)(unaff_EBP + 0x84);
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
      for (puVar1 = (undefined4 *)**(undefined4 **)(unaff_EBP + 0x84);
          puVar1 != *(undefined4 **)(unaff_EBP + 0x84); puVar1 = (undefined4 *)*puVar1) {
        uVar4 = uVar4 + 1;
      }
      if (uVar4 < uVar5) {
        piVar6 = (int *)0x0;
      }
      else {
        puVar1 = (undefined4 *)**(undefined4 **)(unaff_EBP + 0x84);
        for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar1 = (undefined4 *)*puVar1;
        }
        piVar6 = (int *)((int)puVar1[2] + *(int *)(*(int *)puVar1[2] + 4) + 4);
        *piVar6 = *piVar6 + 1;
        piVar6 = (int *)puVar1[2];
      }
      FUN_005538b0(piVar6);
      iVar2 = *(int *)(*piVar6 + 4);
      piVar3 = (int *)(iVar2 + 4 + (int)piVar6);
      *piVar3 = *piVar3 + -1;
      uVar4 = *(uint *)(iVar2 + 4 + (int)piVar6);
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) break;
LAB_0055399c:
      uVar5 = uVar5 + 1;
    }
    if (-1 < (int)uVar4) {
      (*(code *)**(undefined4 **)(iVar2 + (int)piVar6))(1);
      goto LAB_0055399c;
    }
    (*(code *)**(undefined4 **)(iVar2 + (int)piVar6))(0);
    uVar5 = uVar5 + 1;
  } while( true );
}

