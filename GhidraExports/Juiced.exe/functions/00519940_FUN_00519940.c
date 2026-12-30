// FUN_00519940 at 00519940

undefined4 __fastcall FUN_00519940(int param_1)

{
  uint uVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = *(uint *)(&DAT_0071835c + in_EAX * 4);
  puVar4 = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0051b6f0();
  }
  iVar3 = *(int *)(param_1 + 0x14) + -1;
  if (-1 < iVar3) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x24) + iVar3 * 0x34);
    do {
      if (puVar2[6] != 0) {
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = puVar2;
        }
        if ((puVar2[7] & uVar1) != 0) {
          *(undefined4 **)(param_1 + 0x1c) = puVar2;
          (**(code **)(**(int **)(param_1 + 8) + 0xf0))(*(int **)(param_1 + 8),*puVar2);
          iVar3 = *(int *)(param_1 + 0x1c);
          FUN_0059ad40("(a)%s %s %x %x\n",*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar3 + 4)
                       ,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x18));
          return 1;
        }
      }
      iVar3 = iVar3 + -1;
      puVar2 = puVar2 + -0xd;
    } while (-1 < iVar3);
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 0x1c) = puVar4;
      (**(code **)(**(int **)(param_1 + 8) + 0xf0))(*(int **)(param_1 + 8),*puVar4);
      return 1;
    }
  }
  return 0;
}

