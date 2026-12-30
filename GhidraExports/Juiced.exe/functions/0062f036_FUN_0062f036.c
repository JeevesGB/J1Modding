// FUN_0062f036 at 0062f036

int __thiscall FUN_0062f036(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar2 = 0;
  iVar1 = 0;
  if (*(short *)(param_3 + 6) != 0) {
    while (iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x104))
                             (*(int **)(param_1 + 0xc),uVar2,0), -1 < iVar1) {
      uVar3 = 0x1c;
      do {
        if (*(int *)(&UNK_006ddb98 + uVar3) == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(*(int *)(&UNK_006ddb98 + uVar3) + 4);
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x114))
                          (*(int **)(param_1 + 0xc),uVar2,
                           *(uint *)(&UNK_006ddb94 + uVar3) & 0xffffff,local_8);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar3 = uVar3 + 0x1c;
      } while (uVar3 < 0x16c);
      uVar2 = uVar2 + 1;
      if (*(ushort *)(param_3 + 6) <= uVar2) {
        return iVar1;
      }
    }
  }
  return iVar1;
}

