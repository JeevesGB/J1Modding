// FUN_0048f6a0 at 0048f6a0

void FUN_0048f6a0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_EAX;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_EDI;
  bool bVar6;
  int local_18;
  int *piStack_14;
  undefined4 local_4;
  
  unaff_EDI[2] = in_EAX;
  *unaff_EDI = &PTR_FUN_006f2d28;
  unaff_EDI[0x42] = 0xffffffff;
  unaff_EDI[0x35] = 0;
  unaff_EDI[0x34] = 0;
  unaff_EDI[0x37] = 0;
  unaff_EDI[0x36] = 0;
  unaff_EDI[0x38] = 0;
  unaff_EDI[0x39] = 0;
  unaff_EDI[0x3a] = 0;
  unaff_EDI[0x3d] = 0;
  unaff_EDI[0x3e] = 0;
  unaff_EDI[0x3f] = 0;
  unaff_EDI[0x40] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[1] = 1;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x13] = local_4;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xd] = unaff_EDI[0x11];
  unaff_EDI[0xe] = unaff_EDI[0x12];
  unaff_EDI[0xf] = unaff_EDI[0x13];
  unaff_EDI[8] = 0;
  unaff_EDI[9] = unaff_EDI[0xd];
  unaff_EDI[10] = unaff_EDI[0xe];
  unaff_EDI[0xb] = unaff_EDI[0xf];
  unaff_EDI[4] = 0;
  unaff_EDI[5] = unaff_EDI[9];
  unaff_EDI[6] = unaff_EDI[10];
  iVar5 = SUB_0075dc74;
  unaff_EDI[7] = unaff_EDI[0xb];
  unaff_EDI[0x41] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x16] = 0;
  if (*(int *)(*(int *)(iVar5 + 0x6c) + 4) == 4) {
    unaff_EDI[0x15] = 0x3f800000;
  }
  else {
    unaff_EDI[0x15] = 0x3ecccccd;
  }
  bVar6 = DAT_0075df10 == (undefined4 *)0x0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0x1b] = 0;
  unaff_EDI[0x1c] = 0;
  unaff_EDI[0x26] = 0;
  unaff_EDI[0x2b] = 0;
  unaff_EDI[0x20] = 0;
  unaff_EDI[0x2f] = 0;
  unaff_EDI[0x1d] = 0;
  unaff_EDI[0x27] = 0;
  unaff_EDI[0x2c] = 0;
  unaff_EDI[0x21] = 0;
  unaff_EDI[0x30] = 0;
  unaff_EDI[0x1e] = 0;
  unaff_EDI[0x28] = 0;
  unaff_EDI[0x2d] = 0;
  unaff_EDI[0x22] = 0;
  unaff_EDI[0x31] = 0;
  unaff_EDI[0x1f] = 0;
  unaff_EDI[0x24] = 0;
  unaff_EDI[0x29] = 0;
  unaff_EDI[0x2a] = 0;
  unaff_EDI[0x2e] = 0;
  unaff_EDI[0x23] = 0;
  unaff_EDI[0x33] = 0;
  unaff_EDI[0x25] = 0;
  unaff_EDI[0x32] = 0;
  if (bVar6) {
    (**(code **)**(undefined4 **)(iVar5 + 0x28))("surfaceeffects.txt",0,&local_18);
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0xc,8);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar5 == 0) {
      DAT_0075df10 = (undefined4 *)0x0;
    }
    else {
      DAT_0075df10 = (undefined4 *)FUN_00492510();
    }
    iVar5 = FUN_004fbaf0(local_18,DAT_0075df10);
    puVar4 = DAT_0075df10;
    if (iVar5 == 0) {
      DAT_0075df10[1] = DAT_0075df10[1] + -1;
      uVar2 = puVar4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      iVar5 = *(int *)(*(int *)(local_18 + 4) + 4);
      piVar1 = (int *)(iVar5 + 8 + local_18);
      *piVar1 = *piVar1 + -1;
      puVar4 = (undefined4 *)(iVar5 + 4 + local_18);
      uVar2 = puVar4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
    }
    FUN_004fba10();
    puVar4 = (undefined4 *)(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18);
    puVar4[1] = puVar4[1] + -1;
    uVar2 = puVar4[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
    iVar5 = *(int *)(*piStack_14 + 4);
    piVar1 = (int *)(iVar5 + 4 + (int)piStack_14);
    *piVar1 = *piVar1 + -1;
    uVar2 = *(uint *)(iVar5 + 4 + (int)piStack_14);
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (*(code *)**(undefined4 **)(iVar5 + (int)piStack_14))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar5 + (int)piStack_14))(1);
      }
    }
  }
  iVar5 = *(int *)(unaff_EDI[2] + 0x434);
  iVar3 = *(int *)(iVar5 + 0xc);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    piVar1 = (int *)(iVar3 + 4);
    *piVar1 = *piVar1 + 1;
    puVar4 = *(undefined4 **)(iVar5 + 0xc);
  }
  unaff_EDI[0x3c] = *(undefined4 *)(puVar4[0x16] + 0x174);
  puVar4[1] = puVar4[1] + -1;
  uVar2 = puVar4[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar4)(0);
    }
    else {
      (**(code **)*puVar4)(1);
    }
  }
  if (*(int *)(SUB_0075dc74 + 0x50) != 0) {
    (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(3,DAT_00716870);
  }
  if (DAT_0079d7b0 == 0) {
    iVar5 = *(int *)(SUB_0075dc74 + 0x50);
    if (iVar5 != 0) {
      (**(code **)(**(int **)(iVar5 + 0x20) + 0x74))("suspcrunch1",&DAT_00720c38);
      (**(code **)(**(int **)(iVar5 + 0x20) + 0x74))("suspcrunch2",&DAT_00720c40);
      (**(code **)(**(int **)(iVar5 + 0x20) + 0x74))("suspcrunch3",&DAT_00720c48);
    }
    DAT_0079d7b0 = 1;
  }
  return;
}

