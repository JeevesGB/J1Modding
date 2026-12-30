// FUN_0041c3f0 at 0041c3f0

void FUN_0041c3f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_EAX;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  undefined4 *puVar6;
  undefined4 local_60 [24];
  
  iVar2 = *in_EAX;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 8) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x1c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x30) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x38) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  *(undefined4 *)(iVar2 + 0x60) = 0x3f800000;
  *(undefined4 *)(iVar2 + 100) = 0;
  in_EAX[0x79] = unaff_EBX[8];
  uVar3 = unaff_EBX[2];
  uVar1 = unaff_EBX[1];
  iVar2 = *in_EAX;
  *(undefined4 *)(iVar2 + 0x14) = *unaff_EBX;
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  *(undefined4 *)(iVar2 + 0x34) = uVar3;
  FUN_00534170();
  iVar2 = *in_EAX;
  puVar4 = (undefined4 *)(iVar2 + 8);
  puVar6 = local_60;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0041d730();
  puVar4 = (undefined4 *)FUN_0041b4c0();
  puVar6 = (undefined4 *)(iVar2 + 8);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00534170();
  return;
}

