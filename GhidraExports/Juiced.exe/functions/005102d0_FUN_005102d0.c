// FUN_005102d0 at 005102d0

void FUN_005102d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  int in_EAX;
  int iVar2;
  undefined4 *unaff_ESI;
  
  if (param_4 != 0) {
    unaff_ESI[1] = &DAT_006f6860;
    unaff_ESI[8] = &PTR_LAB_006f66f4;
    unaff_ESI[9] = 1;
  }
  *(undefined ***)((int)unaff_ESI + *(int *)(unaff_ESI[1] + 4) + 4) = &PTR_LAB_006f6724;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  *unaff_ESI = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f6700;
  *unaff_ESI = &PTR_LAB_006f66fc;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f66f8;
  unaff_ESI[4] = in_EAX;
  unaff_ESI[6] = 0;
  unaff_ESI[5] = 0;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  iVar2 = FUN_00510590(param_2,param_3);
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_ESI[1] + 4);
    EnterCriticalSection(DAT_0079d2b0);
    pbVar1 = (byte *)((int)unaff_ESI + iVar2 + 0xb);
    *pbVar1 = *pbVar1 | 0x40;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  return;
}

