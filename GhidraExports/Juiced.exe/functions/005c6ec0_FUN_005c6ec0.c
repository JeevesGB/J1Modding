// FUN_005c6ec0 at 005c6ec0

void __thiscall FUN_005c6ec0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EDI;
  undefined *puVar6;
  undefined *puVar7;
  
  iVar2 = param_2;
  param_2 = 0;
  if (*(int *)(param_1 + 0x7c) < 1) {
    uVar4 = in_EAX + 5;
  }
  else {
    if (*(char *)(param_1 + 0x1c) == '\x02') {
      FUN_005c74b0();
    }
    FUN_005c6350(param_1 + 0xb10);
    FUN_005c6350(param_1 + 0xb1c);
    param_2 = FUN_005c6b50();
    uVar5 = *(int *)(param_1 + 0x16a0) + 10U >> 3;
    uVar4 = *(int *)(param_1 + 0x16a4) + 10U >> 3;
    if (uVar5 < uVar4) goto LAB_005c6f2a;
  }
  uVar5 = uVar4;
LAB_005c6f2a:
  if ((uVar5 < in_EAX + 4U) || (iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 0x16b4);
    bVar3 = (byte)iVar2;
    if (uVar4 == uVar5) {
      iVar1 = unaff_EDI + 2;
      if (iVar2 < 0xe) {
        puVar7 = &DAT_006ed290;
        puVar6 = &DAT_006ece10;
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(int *)(param_1 + 0x16b4) = iVar2 + 3;
      }
      else {
        puVar7 = &DAT_006ed290;
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b1);
        iVar2 = *(int *)(param_1 + 0x16b4);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x16b4) = iVar2 + -0xd;
        puVar6 = &DAT_006ece10;
        *(ushort *)(param_1 + 0x16b0) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
    }
    else {
      iVar1 = unaff_EDI + 4;
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(int *)(param_1 + 0x16b4) = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b1);
        iVar2 = *(int *)(param_1 + 0x16b4);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x16b4) = iVar2 + -0xd;
        *(ushort *)(param_1 + 0x16b0) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      FUN_005c6bc0(*(int *)(param_1 + 0xb14) + 1,*(int *)(param_1 + 0xb20) + 1,param_2 + 1);
      puVar7 = (undefined *)(param_1 + 0x980);
      puVar6 = (undefined *)(param_1 + 0x8c);
    }
    FUN_005c70a0(puVar6,puVar7);
  }
  else {
    FUN_005c6e20(iVar2,in_EAX);
  }
  FUN_005c5f60();
  if (unaff_EDI != 0) {
    FUN_005c7540();
  }
  return;
}

