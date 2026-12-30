// FUN_0062ee83 at 0062ee83

void __thiscall FUN_0062ee83(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(short *)(param_3 + 6) != 0) {
    iVar2 = 0x101;
    while (iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x104))
                             (*(int **)(param_1 + 0xc),iVar2,0), -1 < iVar1) {
      uVar3 = 0x1c;
      do {
        if (*(int *)(&UNK_006ddb98 + uVar3) == 0) {
          local_c = 0;
        }
        else {
          local_c = *(undefined4 *)(*(int *)(&UNK_006ddb98 + uVar3) + 4);
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x114))
                          (*(int **)(param_1 + 0xc),iVar2,
                           *(uint *)(&UNK_006ddb94 + uVar3) & 0xffffff,local_c);
        if (iVar1 < 0) {
          return;
        }
        uVar3 = uVar3 + 0x1c;
      } while (uVar3 < 0x188);
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 1;
      if (*(ushort *)(param_3 + 6) <= local_8) {
        return;
      }
    }
  }
  return;
}

