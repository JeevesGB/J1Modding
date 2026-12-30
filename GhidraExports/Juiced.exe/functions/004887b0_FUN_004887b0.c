// FUN_004887b0 at 004887b0

void FUN_004887b0(void)

{
  int *piVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int unaff_ESI;
  ushort uVar9;
  
  *(undefined4 *)(unaff_ESI + 0x4f4) = 0;
  *(undefined4 *)(unaff_ESI + 0x4fc) = 0;
  *(undefined4 *)(unaff_ESI + 0x500) = 0;
  *(undefined4 *)(unaff_ESI + 0x504) = 0;
  if (*(int *)(unaff_ESI + 0x19c) != 0) {
    return;
  }
  if (((*(int *)(unaff_ESI + 0x450) == 0) &&
      (iVar4 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x5c), iVar4 != 0)) &&
     (0.8 < *(float *)(iVar4 + 0xc) * 0.05)) {
    *(undefined4 *)(unaff_ESI + 0x450) = 1;
    if (*(int *)(unaff_ESI + 0x4c) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x4c) + 0xa4) = 0;
    }
    if (*(int *)(unaff_ESI + 0x48) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x48) + 0xa4) = 0;
    }
    if (*(int *)(unaff_ESI + 0x4c8) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x4c8) + 0xc) = 0;
    }
  }
  if (((*(int *)(unaff_ESI + 0x44c) == 0) &&
      (iVar4 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x60), iVar4 != 0)) &&
     (0.5 < *(float *)(iVar4 + 0xc) * 0.05)) {
    *(undefined4 *)(unaff_ESI + 0x44c) = 1;
    if (*(int *)(unaff_ESI + 0x44) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x44) + 0xa4) = 0;
    }
    if (*(int *)(unaff_ESI + 0x40) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0xa4) = 0;
    }
  }
  if (((*(int *)(unaff_ESI + 0x454) == 0) &&
      (iVar4 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x60), iVar4 != 0)) &&
     (*(float *)(unaff_ESI + 0x460) < *(float *)(iVar4 + 0xc) * 0.05)) {
    *(undefined4 *)(unaff_ESI + 0x454) = 1;
    if (*(int *)(unaff_ESI + 0x54) != 0) {
      puVar2 = (uint *)(*(int *)(unaff_ESI + 0x54) + 0xc0);
      *puVar2 = *puVar2 | 4;
    }
    if (*(int *)(unaff_ESI + 0x5c) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x5c) + 0xa4) = 0;
    }
    if (*(int *)(unaff_ESI + 0x58) != 0) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + 0xa4) = 0;
    }
  }
  iVar4 = *(int *)(unaff_ESI + 0x430);
  if (*(int *)(*(int *)(iVar4 + 0x8c) + 100) == 0) {
    if ((*(int *)(iVar4 + 0x5c) != 0) && (*(int *)(iVar4 + 0x60) != 0)) {
      fVar3 = *(float *)(*(int *)(iVar4 + 0x5c) + 0xc) * 0.05;
      uVar6 = (ushort)(fVar3 < 0.99);
      uVar7 = (ushort)(fVar3 == 0.99);
      uVar9 = uVar6 << 8 | uVar7 << 0xe;
      if (*(int *)(iVar4 + 100) != 0) {
        if (uVar6 != 0 || uVar7 != 0) goto LAB_0048899d;
        fVar3 = *(float *)(*(int *)(iVar4 + 100) + 0xc) * 0.05;
        uVar9 = (ushort)(fVar3 < 0.99) << 8 | (ushort)(fVar3 == 0.99) << 0xe;
      }
      if ((uVar9 == 0) && (0.99 < *(float *)(*(int *)(iVar4 + 0x60) + 0xc) * 0.05)) {
        *(undefined4 *)(*(int *)(iVar4 + 0x8c) + 100) = 1;
        *(undefined4 *)(unaff_ESI + 0x4f4) = 1;
        uVar8 = _rand();
        *(uint *)(unaff_ESI + 0x4f8) = uVar8 & 1;
      }
    }
  }
  else {
    fVar3 = *(float *)(*(int *)(unaff_ESI + 0x168) + 0x354);
    if (*(int *)(unaff_ESI + 0x4f8) == 0) {
      FUN_00420380(fVar3 - 0.05);
    }
    else {
      FUN_00420380(fVar3 + 0.05);
    }
  }
LAB_0048899d:
  if (*(int *)(unaff_ESI + 0x180) != 0) {
    iVar4 = *(int *)(unaff_ESI + 0x430);
    if (((((*(int *)(*(int *)(iVar4 + 0x8c) + 0x68) == 0) && (*(int *)(iVar4 + 0x5c) != 0)) &&
         (0.99 < *(float *)(*(int *)(iVar4 + 0x5c) + 0xc) * 0.05)) &&
        ((*(int *)(iVar4 + 100) != 0 && (0.99 < *(float *)(*(int *)(iVar4 + 100) + 0xc) * 0.05))))
       && ((*(int *)(iVar4 + 0x60) != 0 && (0.5 < *(float *)(*(int *)(iVar4 + 0x60) + 0xc) * 0.05)))
       ) {
      *(undefined4 *)(*(int *)(iVar4 + 0x8c) + 0x68) = 1;
      iVar4 = *(int *)(unaff_ESI + 0x168);
      *(undefined4 *)(unaff_ESI + 0x4fc) = 1;
      *(undefined4 *)(unaff_ESI + 0x180) = 0;
      piVar1 = (int *)(*(int *)(iVar4 + 200) + 4);
      *piVar1 = *piVar1 + 1;
      *(undefined4 *)(*(int *)(iVar4 + 200) + 0x164) = 0x3f800000;
      FUN_00401580();
    }
  }
  if (*(int *)(unaff_ESI + 0x184) != 0) {
    iVar4 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x8c);
    if (*(int *)(iVar4 + 0x70) == 0) {
      iVar5 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x5c);
      if (((iVar5 != 0) && (0.99 < *(float *)(iVar5 + 0xc) * 0.05)) &&
         (*(float *)(*(int *)(unaff_ESI + 0x168) + 0x37c) != 0.0)) {
        *(undefined4 *)(iVar4 + 0x70) = 1;
        *(undefined4 *)(unaff_ESI + 0x500) = 1;
      }
    }
    else if (*(int *)(unaff_ESI + 8) == 0) {
      *(float *)(*(int *)(unaff_ESI + 0x168) + 0x37c) =
           *(float *)(*(int *)(unaff_ESI + 0x168) + 0x37c) * 0.995;
    }
  }
  if (-1 < *(char *)(*(int *)(unaff_ESI + 0x4e4) + 0xd)) {
    iVar4 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x8c);
    iVar5 = *(int *)(*(int *)(unaff_ESI + 0x430) + 0x5c);
    if (*(int *)(iVar4 + 0x6c) == 0) {
      if ((iVar5 != 0) && (0.5 < *(float *)(iVar5 + 0xc) * 0.05)) {
        *(undefined4 *)(iVar4 + 0x6c) = 1;
        *(undefined4 *)(unaff_ESI + 0x504) = 1;
        return;
      }
    }
    else if ((iVar5 != 0) && (0.99 < *(float *)(iVar5 + 0xc) * 0.05)) {
      *(undefined1 *)(iVar4 + 0xd) = 0xff;
    }
  }
  return;
}

