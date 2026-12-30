// FUN_005a0b20 at 005a0b20

void FUN_005a0b20(void)

{
  int iVar1;
  byte bVar2;
  undefined4 *in_EAX;
  HANDLE pvVar3;
  BOOL BVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  PDWORD_PTR lpProcessAffinityMask;
  uint *lpSystemAffinityMask;
  
  pvVar3 = GetCurrentThread();
  *in_EAX = pvVar3;
  lpProcessAffinityMask = in_EAX + 0x14;
  lpSystemAffinityMask = in_EAX + 0x15;
  pvVar3 = GetCurrentProcess();
  BVar4 = GetProcessAffinityMask(pvVar3,lpProcessAffinityMask,lpSystemAffinityMask);
  if (BVar4 != 0) {
    uVar7 = in_EAX[0x15];
    in_EAX[0xc] = 0;
    iVar5 = 2;
    do {
      bVar2 = (byte)iVar5;
      if ((uVar7 & 1 << (bVar2 - 2 & 0x1f)) != 0) {
        in_EAX[0xc] = in_EAX[0xc] + 1;
      }
      if ((uVar7 & 1 << (bVar2 - 1 & 0x1f)) != 0) {
        in_EAX[0xc] = in_EAX[0xc] + 1;
      }
      if ((uVar7 & 1 << (bVar2 & 0x1f)) != 0) {
        in_EAX[0xc] = in_EAX[0xc] + 1;
      }
      if ((uVar7 & 1 << (bVar2 + 1 & 0x1f)) != 0) {
        in_EAX[0xc] = in_EAX[0xc] + 1;
      }
      iVar1 = iVar5 + 2;
      iVar5 = iVar5 + 4;
    } while (iVar1 < 0x20);
  }
  if (2 < (uint)in_EAX[0xc]) {
    in_EAX[0xc] = 2;
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_EAX + 0xd));
  puVar6 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 4))(0x28,8);
  if (puVar6 != (undefined4 *)0x0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[3] = 0;
      pvVar3 = GetCurrentThread();
      *puVar6 = pvVar3;
      SetThreadAffinityMask(pvVar3,1);
    }
    bVar8 = DAT_0071d5ac != 0;
    in_EAX[9] = puVar6;
    uVar7 = 1;
    if (bVar8) {
      uVar7 = in_EAX[0xc];
    }
    in_EAX[0xc] = uVar7;
    if (1 < uVar7) {
      pvVar3 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,"JUICEDMUTEX");
      in_EAX[0x13] = pvVar3;
      uVar7 = 1;
      if (1 < (uint)in_EAX[0xc]) {
        do {
          FUN_005a0a50();
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)in_EAX[0xc]);
      }
      SetThreadAffinityMask((HANDLE)*in_EAX,1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

