// FUN_004b4b20 at 004b4b20

void FUN_004b4b20(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  int iStack_10;
  
  iVar1 = *(int *)(DAT_00727c20 + 4);
  bVar3 = false;
  *(undefined4 *)(in_EAX + 0x4fac) = 0;
  iVar5 = 1;
  do {
    iVar2 = *(int *)(iVar5 * 4 + 0x717a70);
    if (iVar2 * 3 <= (int)*(short *)(iVar1 + 0x4e)) {
      if (*(int *)(in_EAX + 0x27e0) < iVar2) {
        bVar3 = true;
        *(int *)(in_EAX + 0x27e0) = iVar2;
      }
      FUN_004b4d10(iVar5);
      *(int *)(in_EAX + 0x4fac) = *(int *)(in_EAX + 0x4fac) + 1;
      uVar4 = _rand();
      if ((uVar4 & 1) != 0) {
        FUN_004b4d10(iVar5);
        *(int *)(in_EAX + 0x4fac) = *(int *)(in_EAX + 0x4fac) + 1;
      }
      uVar4 = _rand();
      if ((uVar4 & 1) != 0) {
        FUN_004b4d10(iVar5);
        *(int *)(in_EAX + 0x4fac) = *(int *)(in_EAX + 0x4fac) + 1;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x35);
  thunk_FUN_0105dbe0();
  if (bVar3) {
    FUN_004094b0();
    FUN_0040abc0();
    uVar4 = _rand();
    FUN_00429880((&DAT_00760910)[(uVar4 & 3) * 4]);
    thunk_FUN_01063f50(2,"Mr. Jeffs Motors");
    if (iStack_10 != 0) {
      FUN_0059ade0();
    }
  }
  return;
}

