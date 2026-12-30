// FUN_005c6e20 at 005c6e20

void __thiscall FUN_005c6e20(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x16b4);
  if (0xd < iVar1) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_1 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(ushort *)(in_EAX + 0x16b0) =
         (ushort)param_1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
    *(int *)(in_EAX + 0x16b4) = *(int *)(in_EAX + 0x16b4) + -0xd;
    FUN_005c75c0(param_2,1);
    return;
  }
  *(int *)(in_EAX + 0x16b4) = iVar1 + 3;
  *(ushort *)(in_EAX + 0x16b0) =
       *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_1 << ((byte)iVar1 & 0x1f));
  FUN_005c75c0(param_2,1);
  return;
}

