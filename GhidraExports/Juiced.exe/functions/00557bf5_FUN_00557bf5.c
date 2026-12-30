// FUN_00557bf5 at 00557bf5

undefined4 FUN_00557bf5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *in_stack_00000020;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  
  pcVar4 = (char *)(unaff_EBX + 0x5c);
  iVar6 = (int)unaff_ESI - (int)pcVar4;
  do {
    cVar2 = *pcVar4;
    pcVar4[iVar6] = cVar2;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  puVar1 = (undefined4 *)((int)unaff_ESI + -1);
  do {
    puVar7 = puVar1;
    puVar1 = (undefined4 *)((int)puVar7 + 1);
  } while (*(char *)((int)puVar7 + 1) != '\0');
  *(undefined4 *)((int)puVar7 + 1) = 0x6d38642e;
  *(undefined1 *)((int)puVar7 + 5) = 0;
  puStack_10 = (undefined4 *)0x557c3c;
  iVar6 = (**(code **)*in_stack_00000020)();
  if (iVar6 == 0) {
    puStack_10 = (undefined4 *)0x557c47;
    FUN_0059ade0();
    return 0;
  }
  puStack_10 = (undefined4 *)0x557c58;
  FUN_0059ade0();
  puStack_10 = (undefined4 *)&DAT_00000004;
  puStack_14 = (undefined1 *)&param_3;
  piStack_18 = (int *)0x557c67;
  (**(code **)*param_1)();
  piStack_18 = (int *)((int)param_1 * 2);
  piStack_1c = (int *)0x557c77;
  (**(code **)(param_4 + 0xc))();
  piStack_1c = (int *)&DAT_00000004;
  piStack_20 = (int *)0x557c82;
  (**(code **)(iRam00000000 + 0xc))();
  uVar8 = 0;
  if (*(int *)(unaff_EBX + 0x54) != 0) {
    iVar6 = 0;
    do {
      piStack_20 = (int *)&DAT_00000064;
      (**(code **)(*unaff_ESI + 0xc))();
      (**(code **)*puStack_10)(&stack0x00000000,4);
      (**(code **)(*piStack_18 + 0xc))(0);
      (**(code **)(*piStack_1c + 0xc))(4);
      (**(code **)(*piStack_20 + 0xc))(4);
      piVar3 = *(int **)(*(int *)(unaff_EBX + 0x50) + 0x6c + iVar6);
      iVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3,0,0,&piStack_20,0);
      if (iVar5 != 0) {
LAB_00557d69:
        iVar6 = *(int *)(unaff_ESI[1] + 4);
        piVar3 = (int *)(iVar6 + 8 + (int)unaff_ESI);
        *piVar3 = *piVar3 + -1;
        puVar1 = (undefined4 *)(iVar6 + 4 + (int)unaff_ESI);
        uVar8 = puVar1[1];
        if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
          if ((int)uVar8 < 0) {
            piStack_20 = (int *)0x0;
            (**(code **)*puVar1)();
            return 0;
          }
          piStack_20 = (int *)0x1;
          (**(code **)*puVar1)();
        }
        return 0;
      }
      piStack_20 = (int *)(*(int *)(*(int *)(unaff_EBX + 0x50) + 0x68 + iVar6) *
                          *(int *)(*(int *)(unaff_EBX + 0x50) + 100 + iVar6));
      (**(code **)*unaff_ESI)(0);
      piVar3 = *(int **)(*(int *)(unaff_EBX + 0x50) + 0x6c + iVar6);
      iVar5 = (**(code **)(*piVar3 + 0x30))(piVar3);
      if (iVar5 != 0) goto LAB_00557d69;
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x74;
    } while (uVar8 < *(uint *)(unaff_EBX + 0x54));
  }
  iVar6 = *(int *)(unaff_ESI[1] + 4);
  piVar3 = (int *)(iVar6 + 8 + (int)unaff_ESI);
  *piVar3 = *piVar3 + -1;
  puVar1 = (undefined4 *)(iVar6 + 4 + (int)unaff_ESI);
  uVar8 = puVar1[1];
  if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
    if ((int)uVar8 < 0) {
      piStack_20 = (int *)0x0;
      (**(code **)*puVar1)();
      return 1;
    }
    piStack_20 = (int *)0x1;
    (**(code **)*puVar1)();
  }
  return 1;
}

