// thunk_FUN_0106b450 at 00428b00

undefined4 __thiscall thunk_FUN_0106b450(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 == *(int *)(param_1 + 0x14)) &&
     (*(uint *)(param_1 + 0x20) <= *(uint *)(param_1 + 0x1c))) {
    return 0;
  }
  uVar3 = *(int *)(param_1 + 0x1c) + param_2;
  if (0xef < uVar3) {
    puVar4 = (undefined4 *)
             ((uVar3 - 0xf0) * 0x21 +
              *(int *)(param_1 + 0xd0c) +
              *(int *)(*(int *)(param_1 + 0xd0c) + 4 + iVar1 * 0x1efc) * 0x1efc + 0xc);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_EAX = *puVar4;
      puVar4 = puVar4 + 1;
      in_EAX = in_EAX + 1;
    }
    *(undefined1 *)in_EAX = *(undefined1 *)puVar4;
    return 1;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xd0c) + 0xc + uVar3 * 0x21 + iVar1 * 0x1efc);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *in_EAX = *puVar4;
    puVar4 = puVar4 + 1;
    in_EAX = in_EAX + 1;
  }
  *(undefined1 *)in_EAX = *(undefined1 *)puVar4;
  return 1;
}

