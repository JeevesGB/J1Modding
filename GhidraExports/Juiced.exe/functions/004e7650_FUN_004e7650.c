// FUN_004e7650 at 004e7650

void FUN_004e7650(void)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined2 uVar8;
  int in_EAX;
  int iVar9;
  undefined2 *puVar10;
  undefined4 *unaff_ESI;
  uint uVar11;
  
  iVar9 = *(int *)(in_EAX + 0x168);
  uVar1 = *(undefined4 *)(iVar9 + 0x13c);
  uVar3 = *(undefined4 *)(iVar9 + 0x140);
  *unaff_ESI = *(undefined4 *)(iVar9 + 0x138);
  unaff_ESI[2] = uVar3;
  unaff_ESI[1] = uVar1;
  iVar9 = *(int *)(in_EAX + 0x168);
  uVar3 = *(undefined4 *)(iVar9 + 0x150);
  uVar1 = *(undefined4 *)(iVar9 + 0x14c);
  uVar4 = *(undefined4 *)(iVar9 + 0x154);
  unaff_ESI[5] = *(undefined4 *)(iVar9 + 0x148);
  unaff_ESI[6] = uVar1;
  unaff_ESI[7] = uVar3;
  unaff_ESI[8] = uVar4;
  uVar8 = FUN_005c9ea0();
  *(undefined2 *)(unaff_ESI + 3) = uVar8;
  uVar8 = FUN_005c9ea0();
  *(undefined2 *)((int)unaff_ESI + 0xe) = uVar8;
  uVar8 = FUN_005c9ea0();
  *(undefined2 *)(unaff_ESI + 4) = uVar8;
  uVar8 = FUN_005c9ea0();
  *(undefined2 *)(unaff_ESI + 9) = uVar8;
  uVar8 = FUN_005c9ea0();
  *(undefined2 *)((int)unaff_ESI + 0x26) = uVar8;
  uVar8 = FUN_005c9ea0();
  *(undefined2 *)(unaff_ESI + 10) = uVar8;
  uVar11 = 0;
  puVar10 = (undefined2 *)((int)unaff_ESI + 0x2a);
  do {
    thunk_FUN_0040b048();
    uVar8 = FUN_005c9ea0();
    *puVar10 = uVar8;
    uVar11 = uVar11 + 1;
    puVar10 = puVar10 + 1;
  } while (uVar11 < 4);
  uVar8 = FUN_005c9ea0();
  *(undefined2 *)((int)unaff_ESI + 0x36) = uVar8;
  uVar6 = FUN_005c9ea0();
  *(undefined1 *)((int)unaff_ESI + 0x32) = uVar6;
  uVar6 = FUN_005c9ea0();
  *(undefined1 *)((int)unaff_ESI + 0x33) = uVar6;
  uVar6 = FUN_005c9ea0();
  *(undefined1 *)(unaff_ESI + 0xd) = uVar6;
  uVar6 = FUN_005c9ea0();
  *(undefined1 *)((int)unaff_ESI + 0x35) = uVar6;
  if (*(int *)(in_EAX + 0x494) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(in_EAX + 0x494) + 0x98);
  }
  unaff_ESI[0xe] = uVar1;
  *(byte *)((int)unaff_ESI + 0x3d) =
       *(byte *)((int)unaff_ESI + 0x3d) ^
       (*(byte *)(*(int *)(in_EAX + 0x168) + 0x368) ^ *(byte *)((int)unaff_ESI + 0x3d)) & 7;
  iVar9 = SUB_0075dc74;
  bVar2 = *(byte *)((int)unaff_ESI + 0x3d);
  bVar5 = (*(byte *)(*(int *)(in_EAX + 0x168) + 0x338) & 1) * '\b';
  bVar7 = bVar5 | bVar2 & 0xe7;
  *(byte *)((int)unaff_ESI + 0x3d) = bVar7;
  if (*(int *)(iVar9 + 0x34) == 0) {
    *(byte *)((int)unaff_ESI + 0x3d) = bVar5 | bVar2 & 199;
  }
  else {
    *(byte *)((int)unaff_ESI + 0x3d) =
         (*(char *)(*(int *)(iVar9 + 0x34) + 0x20) << 5 ^ bVar7) & 0x20 ^ bVar7;
  }
  *(byte *)((int)unaff_ESI + 0x3d) =
       *(char *)(in_EAX + 400) << 7 | *(byte *)((int)unaff_ESI + 0x3d) & 0x7f;
  if ((*(int *)(in_EAX + 0x4c0) != 0) &&
     (iVar9 = (**(code **)(**(int **)(in_EAX + 0x4c0) + 0x48))(), iVar9 != 0)) {
    *(byte *)((int)unaff_ESI + 0x3d) =
         *(byte *)((int)unaff_ESI + 0x3d) ^ (*(byte *)((int)unaff_ESI + 0x3d) ^ 0x40) & 0x40;
    return;
  }
  *(byte *)((int)unaff_ESI + 0x3d) =
       *(byte *)((int)unaff_ESI + 0x3d) ^ *(byte *)((int)unaff_ESI + 0x3d) & 0x40;
  return;
}

