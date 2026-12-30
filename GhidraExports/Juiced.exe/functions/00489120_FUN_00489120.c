// FUN_00489120 at 00489120

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00489120(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int in_EAX;
  int iVar8;
  char *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 *apuStack_28 [2];
  uint uStack_20;
  undefined1 local_c [12];
  
  if (*(int *)(*(int *)(in_EAX + 0x4e4) + 0x6c) != 0) {
    *(undefined1 *)(*(int *)(*(int *)(in_EAX + 0x430) + 0x8c) + 0xd) = 0;
  }
  if (((**(int **)(SUB_0075dc74 + 0x6c) == 0) || (**(int **)(SUB_0075dc74 + 0x6c) == 1)) &&
     (DAT_0075df6c == 0)) {
    uStack_20 = 0x48916c;
    FUN_0048e780();
  }
  else {
    uStack_20 = 0x489179;
    FUN_0048e6e0();
  }
  uStack_20 = 0x489184;
  FUN_0048a360();
  iStack_2c = *(int *)(SUB_0075dc74 + 0xc);
  uStack_20 = 0;
  apuStack_28[1] = local_c;
  apuStack_28[0] = &DAT_006eda14;
  uStack_30 = 0x48919e;
  FUN_004f96d0();
  uStack_30 = 0;
  puStack_34 = &stack0xffffffec;
  pcStack_38 = "carmesh";
  FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc));
  iVar7 = iStack_2c;
  iVar3 = **(int **)(in_EAX + 0x4e4);
  iVar8 = iVar3 + 0x1c;
  FUN_004f96d0();
  pcVar6 = pcStack_38;
  FUN_004f96d0(pcStack_38,&DAT_006edbc0,&pcStack_38,0);
  FUN_004890a0(apuStack_28);
  iVar4 = *(int *)(apuStack_28[1] + 4);
  puVar1 = (undefined4 *)(iVar4 + 4 + (int)apuStack_28);
  *(int *)((int)&uStack_20 + iVar4) = *(int *)((int)&uStack_20 + iVar4) + -1;
  uVar5 = *(uint *)((int)&uStack_20 + iVar4);
  if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
    if ((int)uVar5 < 0) {
      (**(code **)*puVar1)(0);
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x20) + 4);
  piVar2 = (int *)(iVar3 + 8 + iVar8);
  *piVar2 = *piVar2 + -1;
  uVar5 = *(uint *)(iVar3 + 8 + iVar8);
  puVar1 = (undefined4 *)(iVar3 + 4 + iVar8);
  if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
    if ((int)uVar5 < 0) {
      (**(code **)*puVar1)(0);
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  iVar3 = *(int *)(*(int *)(pcVar6 + 4) + 4);
  *(int *)(pcVar6 + iVar3 + 8) = *(int *)(pcVar6 + iVar3 + 8) + -1;
  uVar5 = *(uint *)(pcVar6 + iVar3 + 8);
  if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
    if ((int)uVar5 < 0) {
      (*(code *)**(undefined4 **)(pcVar6 + iVar3 + 4))(0);
    }
    else {
      (*(code *)**(undefined4 **)(pcVar6 + iVar3 + 4))(1);
    }
  }
  iVar3 = *(int *)(*(int *)(iVar7 + 4) + 4);
  piVar2 = (int *)(iVar3 + 8 + iVar7);
  *piVar2 = *piVar2 + -1;
  puVar1 = (undefined4 *)(iVar3 + 4 + iVar7);
  uVar5 = puVar1[1];
  if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
    if ((int)uVar5 < 0) {
      (**(code **)*puVar1)(0);
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x430) + 0x8c) + 100) = 0;
  if (*(int *)(*(int *)(*(int *)(in_EAX + 0x430) + 0x8c) + 0x68) != 0) {
    *(undefined4 *)(in_EAX + 0x180) = 1;
    *(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x430) + 0x8c) + 0x68) = 0;
    iVar3 = *(int *)(in_EAX + 0x168);
    piVar2 = (int *)(*(int *)(iVar3 + 200) + 4);
    *piVar2 = *piVar2 + 1;
    puVar1 = *(undefined4 **)(iVar3 + 200);
    puVar1[1] = puVar1[1] + -1;
    uVar5 = puVar1[1];
    puVar1[0x59] = 0x3fa66666;
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  FUN_0048a160();
  *(undefined4 *)(in_EAX + 0x44c) = 0;
  *(undefined4 *)(in_EAX + 0x450) = 0;
  *(undefined4 *)(in_EAX + 0x454) = 0;
  if (*(int *)(in_EAX + 0x458) != 0) {
    if (*(int *)(in_EAX + 0x4c) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x4c) + 0xa4) = 1;
    }
    if (*(int *)(in_EAX + 0x48) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x48) + 0xa4) = 1;
    }
    if (*(int *)(in_EAX + 0x4c8) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x4c8) + 0xc) = 1;
    }
  }
  return;
}

