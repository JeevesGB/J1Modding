// FUN_00595ff5 at 00595ff5

void __thiscall FUN_00595ff5(int param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint unaff_EBX;
  int *unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puStack0000000c;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int iStack00000018;
  char in_stack_0000001c;
  
  iVar3 = (int)((ulonglong)((longlong)in_EAX * (longlong)param_1) >> 0x20);
  puStack0000000c = (undefined4 *)((iVar3 >> 4) - (iVar3 >> 0x1f));
  piVar2 = &stack0x00000018;
  if (unaff_EBX <= puStack0000000c) {
    piVar2 = (int *)&stack0x0000000c;
  }
  iVar3 = *piVar2 + (int)puStack0000000c;
  iStack00000018 = iVar3;
  if (iVar3 == 0) {
    puStack0000000c = (undefined4 *)0x0;
  }
  else {
    puStack0000000c = (undefined4 *)FUN_004eea60(iVar3 * 0x28);
  }
  puVar1 = puStack0000000c;
  for (puVar5 = (undefined4 *)*unaff_EBP; puVar5 != in_stack_00000010; puVar5 = puVar5 + 10) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = puVar5;
      puVar7 = puVar1;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    puVar1 = puVar1 + 10;
    iVar3 = iStack00000018;
  }
  if (unaff_EBX == 1) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = in_stack_00000014;
      puVar6 = puVar1;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    puVar1 = puVar1 + 10;
    iVar3 = iStack00000018;
  }
  else {
    for (; unaff_EBX != 0; unaff_EBX = unaff_EBX - 1) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar5 = in_stack_00000014;
        puVar6 = puVar1;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar1 = puVar1 + 10;
      iVar3 = iStack00000018;
    }
  }
  if ((in_stack_0000001c == '\0') &&
     (puVar5 = (undefined4 *)unaff_EBP[1], in_stack_00000010 != puVar5)) {
    iVar4 = (int)in_stack_00000010 - (int)puVar1;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)(iVar4 + (int)puVar1);
        puVar7 = puVar1;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      puVar1 = puVar1 + 10;
      iVar3 = iStack00000018;
    } while ((undefined4 *)(iVar4 + (int)puVar1) != puVar5);
  }
  if (*unaff_EBP != 0) {
    FUN_0059ade0();
  }
  *unaff_EBP = (int)puStack0000000c;
  unaff_EBP[1] = (int)puVar1;
  unaff_EBP[3] = (int)(puStack0000000c + iVar3 * 10);
  return;
}

