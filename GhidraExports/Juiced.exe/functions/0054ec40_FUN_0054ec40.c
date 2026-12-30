// FUN_0054ec40 at 0054ec40

undefined4 * __fastcall FUN_0054ec40(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int unaff_EDI;
  int *piVar8;
  uint uStack_fc;
  undefined4 auStack_b8 [6];
  undefined1 local_a0 [132];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  (**(code **)*param_1)();
  (**(code **)*param_1)(&stack0xffffff14,4);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(iStack_8 + unaff_EDI * 4) + 4))(param_2,piStack_c);
  puVar6 = auStack_b8;
  puVar4 = puVar2;
  for (iVar5 = 0xc; puVar4 = puVar4 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  FUN_00534170();
  FUN_00534800();
  if (piStack_c != (int *)0x0) {
    iVar5 = *(int *)(iStack_10 + (int)local_a0 * 4);
    (**(code **)(*piStack_c + 4))
              (piStack_14,puVar2,*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x30),
               *(undefined4 *)(iVar5 + 0x34));
  }
  (*(code *)*puRam00000040)(&stack0xffffff10,4);
  uStack_fc = 0;
  do {
    piVar3 = (int *)FUN_0054ec40(uStack_1c,uStack_18,piStack_c);
    FUN_00534310();
    if (puVar2[0x22] != 0) {
      if (puVar2[0x1f] == 0) {
        puVar4 = puVar2 + 1;
      }
      else {
        FUN_005341c0();
        puVar4 = (undefined4 *)FUN_0041b4c0();
      }
      puVar6 = puVar2 + 0xd;
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar2[0x22] = 0;
    }
    FUN_0049f630();
    FUN_0041b4c0();
    piVar7 = (int *)&stack0xffffff10;
    piVar8 = piVar3;
    for (iVar5 = 0xc; piVar8 = piVar8 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
    }
    FUN_00534170();
    iVar5 = *(int *)(*piVar3 + 4);
    piVar8 = (int *)(iVar5 + 4 + (int)piVar3);
    *piVar8 = *piVar8 + -1;
    uVar1 = *(uint *)(iVar5 + 4 + (int)piVar3);
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (*(code *)**(undefined4 **)(iVar5 + (int)piVar3))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar5 + (int)piVar3))(1);
      }
    }
    uStack_fc = uStack_fc + 1;
    piStack_c = piStack_14;
  } while (uStack_fc < 0x40);
  return puVar2;
}

