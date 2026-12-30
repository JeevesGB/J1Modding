// thunk_FUN_0105ba50 at 0045a4f0

void __fastcall thunk_FUN_0105ba50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_EAX;
  uint uVar5;
  undefined4 *puVar6;
  
  if (*in_EAX != 0) {
    iVar1 = *(int *)(*in_EAX + 0x8c);
    iVar2 = *(int *)(SUB_0075dc74 + 0x54);
    puVar6 = *(undefined4 **)(*(int *)(iVar2 + 0x10) + param_2 * 4);
    *(undefined4 *)(iVar1 + 0x18) = *puVar6;
    *(undefined4 *)(iVar1 + 0x1c) = puVar6[1];
    *(undefined4 *)(iVar1 + 0x20) = puVar6[2];
    *(undefined4 *)(iVar1 + 0x24) = puVar6[3];
    *(undefined4 *)(iVar1 + 0x28) = puVar6[4];
    iVar3 = *(int *)(iVar2 + 0x34);
    iVar4 = *(int *)(iVar2 + 0x30);
    uVar5 = _rand();
    uVar5 = uVar5 % (uint)(iVar3 - iVar4 >> 2);
    if (((int)uVar5 < 0) || (*(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0x30) >> 2 <= (int)uVar5)) {
      puVar6 = (undefined4 *)**(undefined4 **)(iVar2 + 0x30);
    }
    else {
      puVar6 = *(undefined4 **)(*(int *)(iVar2 + 0x30) + uVar5 * 4);
    }
    *(undefined4 *)(iVar1 + 0x30) = *puVar6;
    if ((-1 < (int)uVar5) && ((int)uVar5 < *(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0x30) >> 2)) {
      *(undefined4 *)(iVar1 + 0x34) = **(undefined4 **)(*(int *)(iVar2 + 0x40) + uVar5 * 4);
      LOCK();
      UNLOCK();
      return;
    }
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)**(undefined4 **)(iVar2 + 0x40);
    FUN_0045a5a0();
  }
  return;
}

