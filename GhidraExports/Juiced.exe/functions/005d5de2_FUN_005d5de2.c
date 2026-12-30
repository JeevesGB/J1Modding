// FUN_005d5de2 at 005d5de2

void __fastcall FUN_005d5de2(byte param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  uint unaff_EBX;
  int unaff_EBP;
  
  if ((param_1 & 2) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
    *puVar5 = *puVar5 | 2;
    *(undefined4 *)(unaff_EBP + 0x10) = 0xc0000093;
  }
  bVar6 = (byte)unaff_EBX;
  if ((bVar6 & param_1) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
    *puVar5 = *puVar5 | 4;
    *(undefined4 *)(unaff_EBP + 0x10) = 0xc0000091;
  }
  if ((param_1 & 4) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
    *puVar5 = *puVar5 | 8;
    *(undefined4 *)(unaff_EBP + 0x10) = 0xc000008e;
  }
  if ((param_1 & 8) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
    *puVar5 = *puVar5 | 0x10;
    *(undefined4 *)(unaff_EBP + 0x10) = 0xc0000090;
  }
  puVar1 = *(uint **)(unaff_EBP + 0xc);
  puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 8);
  *puVar5 = *puVar5 ^ (~(*puVar1 << 4) ^ *(uint *)(*(int *)(unaff_EBP + 8) + 8)) & 0x10;
  puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 8);
  *puVar5 = *puVar5 ^ (~(*puVar1 << 1) ^ *(uint *)(*(int *)(unaff_EBP + 8) + 8)) & 8;
  puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 8);
  *puVar5 = *puVar5 ^ (~(*puVar1 >> 1) ^ *(uint *)(*(int *)(unaff_EBP + 8) + 8)) & 4;
  puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 8);
  *puVar5 = *puVar5 ^ (~(*puVar1 >> 3) ^ *(uint *)(*(int *)(unaff_EBP + 8) + 8)) & 2;
  puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 8);
  *puVar5 = *puVar5 ^ (~(*puVar1 >> 5) ^ *(uint *)(*(int *)(unaff_EBP + 8) + 8)) & unaff_EBX;
  bVar3 = FUN_005d66f1();
  if ((bVar6 & bVar3) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 0xc);
    *puVar5 = *puVar5 | 0x10;
  }
  if ((bVar3 & 4) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 0xc);
    *puVar5 = *puVar5 | 8;
  }
  if ((bVar3 & 8) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 0xc);
    *puVar5 = *puVar5 | 4;
  }
  if ((bVar3 & 0x10) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 0xc);
    *puVar5 = *puVar5 | 2;
  }
  if ((bVar3 & 0x20) != 0) {
    puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 0xc);
    *puVar5 = *puVar5 | unaff_EBX;
  }
  uVar4 = *puVar1 & 0xc00;
  if (uVar4 == 0) {
    **(uint **)(unaff_EBP + 8) = **(uint **)(unaff_EBP + 8) & 0xfffffffc;
  }
  else {
    if (uVar4 == 0x400) {
      puVar5 = *(uint **)(unaff_EBP + 8);
      uVar4 = *puVar5 & 0xfffffffd | unaff_EBX;
    }
    else {
      if (uVar4 != 0x800) {
        if (uVar4 == 0xc00) {
          **(uint **)(unaff_EBP + 8) = **(uint **)(unaff_EBP + 8) | 3;
        }
        goto LAB_005d5f0d;
      }
      puVar5 = *(uint **)(unaff_EBP + 8);
      uVar4 = *puVar5 & 0xfffffffe | 2;
    }
    *puVar5 = uVar4;
  }
LAB_005d5f0d:
  uVar4 = *puVar1 & 0x300;
  if (uVar4 == 0) {
    puVar5 = *(uint **)(unaff_EBP + 8);
    uVar4 = *puVar5 & 0xffffffeb | 8;
LAB_005d5f43:
    *puVar5 = uVar4;
  }
  else {
    if (uVar4 == 0x200) {
      puVar5 = *(uint **)(unaff_EBP + 8);
      uVar4 = *puVar5 & 0xffffffe7 | 4;
      goto LAB_005d5f43;
    }
    if (uVar4 == 0x300) {
      **(uint **)(unaff_EBP + 8) = **(uint **)(unaff_EBP + 8) & 0xffffffe3;
    }
  }
  puVar5 = *(uint **)(unaff_EBP + 8);
  *puVar5 = *puVar5 ^ (*(int *)(unaff_EBP + 0x14) << 5 ^ *puVar5) & 0x1ffe0;
  puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 0x20);
  *puVar5 = *puVar5 | unaff_EBX;
  *(uint *)(*(int *)(unaff_EBP + 8) + 0x20) =
       *(uint *)(*(int *)(unaff_EBP + 8) + 0x20) & 0xffffffe3 | 2;
  *(undefined8 *)(*(int *)(unaff_EBP + 8) + 0x10) = **(undefined8 **)(unaff_EBP + 0x18);
  puVar5 = (uint *)(*(int *)(unaff_EBP + 8) + 0x60);
  *puVar5 = *puVar5 | unaff_EBX;
  puVar2 = *(undefined8 **)(unaff_EBP + 0x1c);
  *(uint *)(*(int *)(unaff_EBP + 8) + 0x60) =
       *(uint *)(*(int *)(unaff_EBP + 8) + 0x60) & 0xffffffe3 | 2;
  *(undefined8 *)(*(int *)(unaff_EBP + 8) + 0x50) = *puVar2;
  FUN_005d66fc();
  RaiseException(*(DWORD *)(unaff_EBP + 0x10),0,unaff_EBX,(ULONG_PTR *)(unaff_EBP + 8));
  puVar5 = *(uint **)(unaff_EBP + 8);
  if ((puVar5[2] & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((puVar5[2] & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((puVar5[2] & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((puVar5[2] & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if (((byte)puVar5[2] & bVar6) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  uVar4 = *puVar5 & 3;
  if (uVar4 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  else {
    if (uVar4 == 1) {
      uVar4 = *puVar1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uVar4 != 2) {
        if (uVar4 == 3) {
          *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) | 0xc;
        }
        goto LAB_005d601c;
      }
      uVar4 = *puVar1 & 0xfffffbff | 0x800;
    }
    *puVar1 = uVar4;
  }
LAB_005d601c:
  uVar4 = *puVar5 >> 2 & 7;
  if (uVar4 == 0) {
    uVar4 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar4 != 1) {
      if (uVar4 == 2) {
        *puVar1 = *puVar1 & 0xfffff3ff;
      }
      goto LAB_005d604b;
    }
    uVar4 = *puVar1 & 0xfffff3ff | 0x200;
  }
  *puVar1 = uVar4;
LAB_005d604b:
  *puVar2 = *(undefined8 *)(puVar5 + 0x14);
  return;
}

