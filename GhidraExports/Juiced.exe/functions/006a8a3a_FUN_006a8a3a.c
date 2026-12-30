// FUN_006a8a3a at 006a8a3a

void FUN_006a8a3a(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 0xe) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 10) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 7;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -9;
    *(ushort *)(param_1 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar2 = FUN_006a853b();
  iVar1 = *(int *)(iVar2 + 0x16b4);
  if ((*(int *)(iVar2 + 0x16ac) - iVar1) + 0xb < 9) {
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 0xe) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 3;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -0xd;
      *(ushort *)(iVar2 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar1 = *(int *)(iVar2 + 0x16b4);
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 10) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 7;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -9;
      *(ushort *)(iVar2 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar2 = FUN_006a853b();
  }
  *(undefined4 *)(iVar2 + 0x16ac) = 7;
  return;
}

