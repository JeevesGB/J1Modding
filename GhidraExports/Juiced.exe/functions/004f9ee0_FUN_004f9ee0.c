// FUN_004f9ee0 at 004f9ee0

void FUN_004f9ee0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_ESI;
  float10 fVar4;
  undefined1 *puVar5;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  int *piStack_30;
  undefined1 local_24 [4];
  int aiStack_20 [4];
  int iStack_10;
  
  if (*(int *)(unaff_EBX + 0x1c) != 0) {
    puVar1 = *(undefined4 **)(unaff_EBX + 0x2c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          piStack_30 = (int *)0x0;
          uStack_34 = 0x4f9f15;
          (**(code **)*puVar1)();
        }
        else {
          piStack_30 = (int *)0x1;
          uStack_34 = 0x4f9f1d;
          (**(code **)*puVar1)();
        }
      }
    }
    piStack_30 = (int *)local_24;
    uStack_34 = 0x4f9f27;
    iVar3 = FUN_004fd6c0();
    if (iVar3 != 0) {
      piStack_30 = (int *)0x4f9f38;
      FUN_004094b0();
      piStack_30 = aiStack_20;
      uStack_34 = 0x4f9f45;
      (**(code **)(**(int **)(unaff_EBX + 8) + 0x1c))();
      iVar3 = *unaff_ESI;
      FUN_00429e20();
      (**(code **)(iVar3 + 0x18))();
      thunk_FUN_01065dd0();
      (**(code **)(**(int **)(unaff_EBX + 8) + 0x34))(local_24);
      (**(code **)(*unaff_ESI + 0x28))(&stack0xffffffd8);
      (**(code **)(*unaff_ESI + 4))();
      puVar5 = auStack_3c;
      fVar4 = (float10)(**(code **)(**(int **)(unaff_EBX + 8) + 0x30))(puVar5);
      FUN_004f9e30((float)fVar4,puVar5);
      (**(code **)(**(int **)(unaff_EBX + 8) + 4))(unaff_ESI);
      *(int **)(unaff_EBX + 0x2c) = unaff_ESI;
      *(undefined4 *)(unaff_EBX + 0x24) = 1;
      if (iStack_10 != 0) {
        piStack_30 = (int *)0x4f9fbd;
        FUN_0059ade0();
      }
      if (aiStack_20[0] != 0) {
        piStack_30 = (int *)0x4f9fca;
        FUN_0059ade0();
      }
    }
  }
  if (*(int *)(unaff_EBX + 0x20) != 0) {
    piStack_30 = (int *)local_24;
    uStack_34 = 0x4f9fda;
    iVar3 = FUN_004fd6c0();
    if (iVar3 != 0) {
      *(int **)(unaff_EBX + 0x2c) = unaff_ESI;
    }
    *(undefined4 *)(unaff_EBX + 0x24) = 1;
  }
  return;
}

