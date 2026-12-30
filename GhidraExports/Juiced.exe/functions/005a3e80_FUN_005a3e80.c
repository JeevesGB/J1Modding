// FUN_005a3e80 at 005a3e80

void FUN_005a3e80(void)

{
  uint uVar1;
  int in_EAX;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(in_EAX + -4);
  *(byte *)(in_EAX + -5) = *(byte *)(in_EAX + -5) & 0x7f;
  puVar2 = (uint *)(in_EAX + -8);
  uVar4 = uVar5 & 0x7fffffff;
  if ((-1 < (int)uVar5) && ((*(byte *)(uVar4 + 3 + (int)puVar2) & 0x80) == 0)) {
    uVar1 = *(uint *)((int)puVar2 + uVar4 + 4);
    uVar3 = (uVar1 & 0x7fffffff) + uVar4;
    if ((int)uVar1 < 0) {
      *(uint *)(in_EAX + -4) = uVar5 | 0x80000000;
    }
    else {
      uVar5 = *(uint *)((int)puVar2 + uVar4 + 4);
      if ((int)uVar5 < 0) {
        uRam00000000 = uRam00000000 & 0x80000000 | uVar3;
      }
      else {
        uVar5 = uVar5 & 0x7fffffff;
        *(uint *)((int)puVar2 + uVar5 + uVar4) =
             *(uint *)((int)puVar2 + uVar5 + uVar4) & 0x80000000 | uVar3;
      }
    }
    *(uint *)(in_EAX + -4) = *(uint *)(in_EAX + -4) & 0x80000000 | uVar3;
  }
  uVar5 = *puVar2 & 0x7fffffff;
  if ((uVar5 != 0) && ((*(byte *)((int)puVar2 + (3 - uVar5)) & 0x80) == 0)) {
    uVar4 = *(uint *)(in_EAX + -4) & 0x7fffffff;
    if (-1 < (int)*(uint *)(in_EAX + -4)) {
      *(uint *)(uVar4 + (int)puVar2) = *(uint *)(uVar4 + (int)puVar2) & 0x80000000 | uVar5 + uVar4;
    }
    uVar4 = *(uint *)((int)puVar2 + (4 - uVar5)) & 0x80000000 | uVar5 + uVar4;
    *(uint *)((int)puVar2 + (4 - uVar5)) = uVar4;
    if ((*(byte *)(in_EAX + -1) & 0x80) != 0) {
      *(uint *)((int)puVar2 + (4 - uVar5)) = uVar4 | 0x80000000;
    }
  }
  return;
}

