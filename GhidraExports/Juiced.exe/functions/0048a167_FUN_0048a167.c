// FUN_0048a167 at 0048a167

void FUN_0048a167(void)

{
  uint uVar1;
  int in_EAX;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_ESI;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  if (*(int *)(in_EAX + 0xb4) != 0) {
    if (*(int *)(unaff_ESI + 0xc) == 0) {
      iStack_14 = 0;
    }
    else {
      iStack_14 = *(int *)(unaff_ESI + 0xc) + -4;
    }
    iStack_10 = 1;
    uStack_18 = 0x48a19a;
    (**(code **)(**(int **)(in_EAX + 0xb4) + 8))();
    uStack_1c = *(undefined4 *)(unaff_ESI + 0x30);
    uStack_18 = 1;
    uStack_20 = 0x48a1b1;
    uVar2 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 8))();
    *(undefined4 *)(unaff_ESI + 0x5c) = uVar2;
    uStack_24 = *(undefined4 *)(unaff_ESI + 0x34);
    uStack_20 = 1;
    uStack_28 = 0x48a1cb;
    uVar2 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 8))();
    *(undefined4 *)(unaff_ESI + 0x60) = uVar2;
    uStack_2c = *(undefined4 *)(unaff_ESI + 0x38);
    uStack_28 = 1;
    uStack_30 = 0x48a1e5;
    uVar2 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 8))();
    *(undefined4 *)(unaff_ESI + 100) = uVar2;
    uStack_34 = *(undefined4 *)(unaff_ESI + 0x40);
    uStack_30 = 1;
    piStack_38 = (int *)0x48a1ff;
    uVar2 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 8))();
    *(undefined4 *)(unaff_ESI + 0x6c) = uVar2;
    piStack_38 = (int *)0x1;
    uVar2 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 8))
                      (*(undefined4 *)(unaff_ESI + 0x44));
    *(undefined4 *)(unaff_ESI + 0x70) = uVar2;
    uVar2 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 8))
                      (*(undefined4 *)(unaff_ESI + 0x54),0);
    *(undefined4 *)(unaff_ESI + 0x80) = uVar2;
    piStack_38 = (int *)0x0;
    FUN_005348f0("SPONS",&piStack_38);
    if (piStack_38 != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 8))(piStack_38 + -1,0);
      *(undefined4 *)(unaff_ESI + 0x84) = uVar2;
      iVar6 = *(int *)(*piStack_38 + 4);
      piVar3 = (int *)(iVar6 + 4 + (int)piStack_38);
      *piVar3 = *piVar3 + -1;
      puVar5 = (undefined4 *)(iVar6 + (int)piStack_38);
      uVar1 = puVar5[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar5)(0);
        }
        else {
          (**(code **)*puVar5)(1);
        }
      }
    }
    (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x8c) + 0xb4) + 0x10))();
  }
  if (*(int *)(unaff_ESI + 0xc) == 0) {
    iStack_10 = 0;
  }
  else {
    iStack_10 = *(int *)(unaff_ESI + 0xc) + -4;
  }
  iStack_14 = 0x48a2cb;
  piVar3 = (int *)FUN_00420f90();
  *(int **)(unaff_ESI + 0x90) = piVar3;
  if (piVar3 != (int *)0x0) {
    iStack_10 = 0x48a2dc;
    (**(code **)(*piVar3 + 0xc))();
  }
  puVar5 = (undefined4 *)(unaff_ESI + 0x10);
  iVar6 = 4;
  do {
    iStack_10 = *puVar5;
    iStack_14 = 0x48a2ee;
    piVar3 = (int *)FUN_00420f90();
    if (piVar3 != (int *)0x0) {
      iStack_10 = 0x48a2f9;
      (**(code **)(*piVar3 + 0xc))();
    }
    puVar5 = puVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar3 = (int *)(unaff_ESI + 0x30);
  iVar6 = 0xb;
  do {
    iStack_10 = *piVar3;
    if (iStack_10 != 0) {
      iStack_14 = 0x48a31e;
      piVar4 = (int *)FUN_00420f90();
      if (piVar4 != (int *)0x0) {
        iStack_10 = piVar3[0xb];
        iStack_14 = 0x48a32f;
        (**(code **)(*piVar4 + 0x18))();
        piVar4[0x34] = *(int *)(unaff_ESI + 0x90);
        piVar4[0x3c] = unaff_ESI;
        iStack_14 = 0x48a348;
        (**(code **)(*piVar4 + 0xc))();
      }
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

