// FUN_004fad00 at 004fad00

/* WARNING: Removing unreachable block (ram,0x004fadf6) */

void __thiscall FUN_004fad00(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  bool bVar6;
  
  if (param_2 != 0) {
    unaff_ESI[1] = &DAT_006f747c;
    unaff_ESI[8] = &PTR_FUN_006ee1bc;
    unaff_ESI[9] = 1;
  }
  *unaff_ESI = &PTR_LAB_006f5e44;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5e40;
  *unaff_ESI = &PTR_LAB_006f5ea0;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5e9c;
  *unaff_ESI = &PTR_LAB_006f5e6c;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5e68;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = in_EAX;
  unaff_ESI[4] = in_EAX;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = param_1;
  unaff_ESI[7] = 1;
  if (in_EAX == 0) {
    unaff_ESI[3] = 0x20;
  }
  if ((param_1 != 0) && (unaff_ESI[3] = 0x20, 0x20 < in_EAX)) {
    uVar5 = 0x20;
    do {
      uVar5 = uVar5 * 2;
    } while (uVar5 < in_EAX);
    unaff_ESI[3] = uVar5;
  }
  puVar3 = (undefined4 *)FUN_0059b040(&param_2);
  bVar6 = DAT_0075e73c != 0;
  uVar2 = unaff_ESI[3];
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(uVar2,8);
  if (iVar4 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_ESI[2] = iVar4;
    if (unaff_ESI[2] == 0) {
      pbVar1 = (byte *)(*(int *)(unaff_ESI[1] + 4) + 0xb + (int)unaff_ESI);
      *pbVar1 = *pbVar1 | 0x40;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

