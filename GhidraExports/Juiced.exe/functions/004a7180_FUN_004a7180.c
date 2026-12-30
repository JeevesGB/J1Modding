// FUN_004a7180 at 004a7180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a7180(void)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *unaff_EDI;
  bool bVar6;
  int local_8 [2];
  
  puVar2 = (undefined1 *)((int)unaff_EDI + 0xde);
  iVar5 = 4;
  piVar4 = unaff_EDI + 0x51;
  do {
    puVar2[-100] = 0;
    *puVar2 = 0;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    puVar2 = puVar2 + 0x19;
    iVar5 = iVar5 + -1;
    piVar4[5] = 0;
    piVar4 = piVar4 + 6;
  } while (iVar5 != 0);
  *unaff_EDI = (int)(short)unaff_EDI[0x1e];
  unaff_EDI[0x1c] = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[2] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x1b] = 0x447a0000;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x8a] = 0;
  unaff_EDI[0x8f] = 0;
  unaff_EDI[0x92] = 0;
  unaff_EDI[0x95] = 0;
  unaff_EDI[0x98] = 0;
  unaff_EDI[0xae] = 0;
  unaff_EDI[0xaf] = 0;
  unaff_EDI[0xb1] = 0;
  unaff_EDI[0xb2] = 0;
  unaff_EDI[0xb0] = 0;
  unaff_EDI[0xb3] = 0;
  unaff_EDI[0xce] = -1;
  unaff_EDI[0xb4] = 0;
  switch((short)unaff_EDI[0x1e]) {
  case 1:
    unaff_EDI[0xcd] = 0x451c4000;
    break;
  case 2:
    unaff_EDI[0xcd] = 0x459c4000;
    break;
  case 3:
    unaff_EDI[0xcd] = 0x45ea6000;
    break;
  case 4:
    unaff_EDI[0xcd] = 0x466a6000;
    break;
  case 5:
    unaff_EDI[0xcd] = 0x471c4000;
    break;
  case 6:
  case 8:
    unaff_EDI[0xcd] = 0x47c35000;
    break;
  case 7:
    unaff_EDI[0xcd] = 0x48742400;
    break;
  default:
    unaff_EDI[0xcd] = 0;
  }
  iVar5 = SUB_0075dc74;
  unaff_EDI[0xbc] = 0;
  unaff_EDI[0xb8] = 0;
  unaff_EDI[0xb9] = 0;
  unaff_EDI[0xb7] = 0;
  unaff_EDI[0xc3] = 0;
  unaff_EDI[0xbf] = 0;
  unaff_EDI[0xc0] = 0;
  unaff_EDI[0xbe] = 0;
  unaff_EDI[0xca] = 0;
  unaff_EDI[0xc6] = 0;
  unaff_EDI[199] = 0;
  unaff_EDI[0xc5] = 0;
  unaff_EDI[0x89] = 0;
  unaff_EDI[0x99] = 0;
  unaff_EDI[0x9a] = 0;
  unaff_EDI[0x9b] = 0;
  unaff_EDI[0x9c] = 0;
  unaff_EDI[0x9d] = 0;
  unaff_EDI[0x9e] = 0;
  unaff_EDI[0x9f] = 0;
  unaff_EDI[0xa0] = 0;
  unaff_EDI[0xa1] = 0;
  unaff_EDI[0x71] = 0;
  unaff_EDI[0x72] = 0;
  unaff_EDI[0x73] = 0;
  unaff_EDI[0x74] = 0;
  unaff_EDI[0x75] = 0;
  unaff_EDI[0x76] = 0;
  unaff_EDI[0x77] = 0;
  unaff_EDI[0x78] = 0;
  unaff_EDI[0x96] = 0;
  unaff_EDI[0x8b] = 0;
  unaff_EDI[0x8c] = 0;
  unaff_EDI[0x93] = 0;
  (**(code **)**(undefined4 **)(iVar5 + 0x28))("CMSCrews.txt");
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x28,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 1;
      *puVar3 = &PTR_FUN_006f34b0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[9] = 0;
      puVar3[8] = 0;
    }
    iVar5 = FUN_004fbaf0(0,puVar3);
    if (iVar5 == 0) {
      puVar3[1] = puVar3[1] + -1;
      uVar1 = puVar3[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
      iVar5 = *(int *)(_DAT_00000004 + 4);
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
      uVar1 = *(uint *)(iVar5 + 8);
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (*(code *)**(undefined4 **)(iVar5 + 4))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar5 + 4))(1);
        }
      }
    }
    FUN_004fba10();
    puVar3[1] = puVar3[1] + -1;
    uVar1 = puVar3[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
    iVar5 = *(int *)(_DAT_00000004 + 4);
    *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
    uVar1 = *(uint *)(iVar5 + 8);
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (*(code *)**(undefined4 **)(iVar5 + 4))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar5 + 4))(1);
      }
    }
    iVar5 = *(int *)(local_8[0] + 4);
    piVar4 = (int *)((int)local_8 + iVar5 + 4);
    *piVar4 = *piVar4 + -1;
    uVar1 = *(uint *)((int)local_8 + iVar5 + 4);
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (*(code *)**(undefined4 **)((int)local_8 + iVar5))(0);
      }
      else {
        (*(code *)**(undefined4 **)((int)local_8 + iVar5))(1);
      }
    }
    DAT_0075df38 = 0;
    unaff_EDI[0xb5] = 0;
    unaff_EDI[0xb6] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

