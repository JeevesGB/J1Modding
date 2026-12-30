// FUN_0050e500 at 0050e500

void __fastcall FUN_0050e500(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_EBX;
  undefined4 *unaff_EDI;
  bool bVar6;
  
  FUN_0050c8f0();
  *unaff_EDI = &PTR_LAB_006f65ec;
  unaff_EDI[0x19] = *(undefined4 *)(param_2 + 0x8c);
  unaff_EDI[0x1a] = *(undefined4 *)(param_2 + 0xcc);
  unaff_EDI[0x1c] = *(undefined4 *)(param_2 + 0x104);
  unaff_EDI[0x1b] = *(undefined4 *)(param_2 + 0xd0);
  unaff_EDI[0x1d] = *(undefined4 *)(param_2 + 0xd4);
  unaff_EDI[0x1e] = *(undefined4 *)(param_2 + 0x10c);
  unaff_EDI[0x20] = 0x3f800000;
  unaff_EDI[0x1f] = 0x3f800000;
  unaff_EDI[0x33] = 0;
  unaff_EDI[0x32] = 0;
  if (*(int *)(unaff_EDI[0x11] + 8) != 0) {
    unaff_EBX = *(int **)(unaff_EDI[0x11] + 8);
    piVar1 = (int *)(*(int *)(unaff_EBX[1] + 4) + 8 + (int)unaff_EBX);
    *piVar1 = *piVar1 + 1;
  }
  puVar4 = unaff_EDI + 0x17a4;
  (**(code **)(*unaff_EBX + 4))(0x10002,0);
  if (*(int *)(unaff_EDI[0x11] + 0x10) != 0) {
    puVar4 = *(undefined4 **)(unaff_EDI[0x11] + 0x10);
    puVar4[1] = puVar4[1] + 1;
  }
  FUN_0050fc10("rainsmear",unaff_EDI + 0x17);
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
  iVar3 = *(int *)(unaff_EBX[1] + 4);
  piVar1 = (int *)(iVar3 + 8 + (int)unaff_EBX);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(uint *)(iVar3 + 8 + (int)unaff_EBX);
  puVar4 = (undefined4 *)(iVar3 + 4 + (int)unaff_EBX);
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar4)(0);
    }
    else {
      (**(code **)*puVar4)(1);
    }
  }
  iVar3 = unaff_EDI[0x19];
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(iVar3 * 0x98,8);
  if (iVar5 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar5 == 0) {
      unaff_EDI[0x18] = 0;
      FUN_0050e740();
      return;
    }
    FUN_00418260(iVar5,0x98,iVar3,&LAB_0050beb0);
    unaff_EDI[0x18] = iVar5;
    FUN_0050e740();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

