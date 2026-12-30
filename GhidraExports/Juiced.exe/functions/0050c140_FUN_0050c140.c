// FUN_0050c140 at 0050c140

void __fastcall FUN_0050c140(int param_1)

{
  int *piVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x60);
  iVar2 = *(int *)(iVar4 + 0x7c) + (int)in_EAX;
  if (iVar2 == *(int *)(iVar4 + 0x78)) {
    iVar2 = *(int *)(iVar4 + 0x74);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x74) + 0x30);
  if (iVar3 == iVar2) {
    iVar3 = *(int *)(iVar4 + 0x7c) + iVar3;
    if (iVar3 == *(int *)(iVar4 + 0x78)) {
      iVar3 = *(int *)(iVar4 + 0x74);
    }
    *(int *)(*(int *)(param_1 + 0x74) + 0x30) = iVar3;
    iVar4 = *(int *)(param_1 + 0x74);
    if (*(uint *)(iVar4 + 0x34) < 4) {
      iVar4 = iVar4 + 0x3c;
      if (iVar4 == *(int *)(param_1 + 0x70)) {
        iVar4 = *(int *)(param_1 + 0x68);
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
      *(int *)(param_1 + 0x74) = iVar4;
    }
    else {
      *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + -1;
    }
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_0050c060();
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0xb8) == 0) {
      FUN_0050c0f0();
      return;
    }
    if ((*(int *)(*(int *)(param_1 + 0x6c) + 0x34) != 0x1a) && (*(int *)(param_1 + 0x80) != 0)) {
      FUN_0050cb40();
      piVar1 = (int *)(*(int *)(param_1 + 0x6c) + 0x34);
      *piVar1 = *piVar1 + 1;
      if (*(uint *)(param_1 + 0xbc) < *(uint *)(*(int *)(param_1 + 0x60) + 0x80)) {
        *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) + 1;
      }
      *in_EAX = *(undefined4 *)(param_1 + 0xa8);
      in_EAX[1] = *(undefined4 *)(param_1 + 0xac);
      in_EAX[2] = *(undefined4 *)(param_1 + 0xb0);
      iVar4 = *(int *)(param_1 + 100);
      iVar2 = *(int *)(param_1 + 0xa0);
      in_EAX[iVar4 * 2 + 4] = *(undefined4 *)(iVar2 + 0x10 + iVar4 * 8);
      in_EAX[iVar4 * 2 + 5] = *(undefined4 *)(iVar2 + iVar4 * 8 + 0x14);
      return;
    }
    FUN_0050c0f0();
    FUN_0050c060();
  }
  return;
}

