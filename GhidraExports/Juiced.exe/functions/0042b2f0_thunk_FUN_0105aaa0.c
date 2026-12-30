// thunk_FUN_0105aaa0 at 0042b2f0

int thunk_FUN_0105aaa0(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  
  iVar2 = thunk_FUN_01062840();
  *(undefined4 *)(in_EAX + 0x53c4) = 1;
  if ((*(int *)(in_EAX + 0x420 + *(int *)(in_EAX + 0x5120) * 0x424) == 0) &&
     (*(int *)(in_EAX + 0x511c) == 4)) {
    *(undefined4 *)(in_EAX + 0x53cc) = 1;
    LOCK();
    UNLOCK();
    return *(int *)(in_EAX + 0x5120);
  }
  *(undefined4 *)
   (in_EAX + 0xd0 + (*(int *)(in_EAX + 0x5120) * 5 + *(int *)(in_EAX + 0x511c)) * 0xd4) = 1;
  iVar1 = in_EAX + *(int *)(in_EAX + 0x5120) * 0x424;
  if (*(int *)(in_EAX + 0x41c + *(int *)(in_EAX + 0x5120) * 0x424) != 0) {
    iVar3 = 0;
    piVar4 = (int *)(iVar1 + 0xd0);
    do {
      if (*piVar4 == 0) goto LAB_0105ac08;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x35;
    } while (iVar3 < 4);
    *(undefined4 *)(iVar1 + 0x41c) = 0;
    *(undefined4 *)(in_EAX + 0x53c8) = 1;
    if (*(int *)(in_EAX + 0x5120) < 0x11) {
      iVar2 = FUN_007af270(&DAT_010562f0,&stack0xffffffec);
      LOCK();
      UNLOCK();
      return iVar2;
    }
    if (*(int *)(in_EAX + 0x5120) < 0x11) {
      *(undefined4 *)
       (in_EAX + 0x513c + *(int *)(in_EAX + 0x364 + *(int *)(in_EAX + 0x5120) * 0x424) * 4) = 0;
    }
  }
LAB_0105ac08:
  iVar1 = *(int *)(in_EAX + 0x5120);
  if ((((iVar1 < *(int *)(in_EAX + 0x4664) + -1) &&
       (iVar3 = in_EAX + iVar1 * 0x424, *(int *)(in_EAX + 0x4f0 + iVar1 * 0x424) != 0)) &&
      (*(int *)(iVar3 + 0x42c) == 0)) && (*(int *)(iVar3 + 0x428) == 0)) {
    bVar5 = *(int *)(in_EAX + 0xd0 + iVar1 * 0x424) != 0;
    iVar1 = in_EAX + iVar1 * 0x424;
    if (*(int *)(iVar1 + 0x1a4) != 0) {
      bVar5 = bVar5 + 1;
    }
    if (*(int *)(iVar1 + 0x278) != 0) {
      bVar5 = bVar5 + 1;
    }
    if (*(int *)(iVar1 + 0x34c) != 0) {
      bVar5 = bVar5 + 1;
    }
    if (*(int *)(iVar1 + 0x420) != 0) {
      bVar5 = bVar5 + 1;
    }
    if (2 < bVar5) {
      *(undefined4 *)(in_EAX + 0x53d0) = 1;
      LOCK();
      UNLOCK();
      return in_EAX;
    }
  }
  iVar1 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    iVar3 = 0;
    if ((iVar1 != 0) &&
       (iVar3 = *(int *)**(undefined4 **)(iVar1 + 0x4e4), *(int *)(in_EAX + 0x52f0 + iVar3 * 4) != 0
       )) {
      *(undefined4 *)(in_EAX + 0x52f0 + iVar3 * 4) = 0;
      *(int *)(in_EAX + 0x5130) = iVar3;
      if (iVar3 == 0x30) {
        *(undefined4 *)(in_EAX + 0x5348) = 0;
      }
      *(undefined4 *)(in_EAX + 0x512c) = 1;
    }
  }
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_01062840();
    iVar3 = 0;
    if (iVar2 != 0) {
      *(undefined4 *)(in_EAX + 0x53d4) = 1;
      LOCK();
      UNLOCK();
      return iVar2;
    }
  }
  return iVar3;
}

