// FUN_00503350 at 00503350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00503350(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_EBX;
  bool bVar6;
  undefined1 auStack_4 [4];
  
  iVar4 = (**(code **)**(undefined4 **)(param_1 + 0x84))(param_2);
  if (iVar4 == 0) {
    return 0;
  }
  puVar5 = (undefined4 *)FUN_0059b110(auStack_4);
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 4))(0x18,8);
  if (puVar5 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x78);
      puVar5[5] = *(undefined4 *)(param_1 + 0xcc);
      puVar5[1] = 1;
      *puVar5 = &PTR_FUN_006f6054;
      puVar5[2] = param_1;
      puVar5[3] = 0;
      puVar5[4] = uVar2;
    }
    if (&stack0x00000000 != (undefined1 *)0xfffffffc) {
      FUN_00401420();
    }
    iVar4 = FUN_004fbaf0(0,puVar5);
    if (iVar4 != 0) {
      FUN_004fba10();
      puVar5[1] = puVar5[1] + -1;
      uVar3 = puVar5[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar5)(0);
        }
        else {
          (**(code **)*puVar5)(1);
        }
      }
      iVar4 = *(int *)(_DAT_00000004 + 4);
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
      uVar3 = *(uint *)(iVar4 + 8);
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (*(code *)**(undefined4 **)(iVar4 + 4))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar4 + 4))(1);
        }
      }
      iVar4 = *(int *)(*unaff_EBX + 4);
      piVar1 = (int *)(iVar4 + 4 + (int)unaff_EBX);
      *piVar1 = *piVar1 + -1;
      uVar3 = *(uint *)(iVar4 + 4 + (int)unaff_EBX);
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (*(code *)**(undefined4 **)(iVar4 + (int)unaff_EBX))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar4 + (int)unaff_EBX))(1);
        }
      }
      return *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
    }
    puVar5[1] = puVar5[1] + -1;
    uVar3 = puVar5[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    iVar4 = *(int *)(_DAT_00000004 + 4);
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
    uVar3 = *(uint *)(iVar4 + 8);
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (*(code *)**(undefined4 **)(iVar4 + 4))(0);
        return 0;
      }
      (*(code *)**(undefined4 **)(iVar4 + 4))(1);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

