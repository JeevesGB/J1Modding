// FUN_00637dd3 at 00637dd3

int __thiscall FUN_00637dd3(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_2 & 0xffff;
  iVar4 = uVar3 * 100 + *(int *)(param_1 + 0x2c);
  if (((*(byte *)(param_1 + 0x118) & 8) == 0) ||
     ((iVar1 = FUN_00632c10(*(short *)(iVar4 + 0x18) != -1,iVar4 + 0x1c), -1 < iVar1 &&
      (iVar1 = FUN_00632d81(*(short *)(iVar4 + 0x1a) != -1,iVar4 + 0x24), -1 < iVar1)))) {
    if ((*(byte *)(iVar4 + 8) & 8) != 0) {
      if (*(short *)(iVar4 + 0x18) == -1) {
        iVar1 = FUN_0063696a(uVar3);
      }
      else {
        iVar1 = FUN_006359f7(uVar3);
      }
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if (*(int *)(param_1 + 0x3c) == 4) {
      if ((*(byte *)(iVar4 + 8) & 1) != 0) {
        iVar4 = FUN_00637a2f(iVar4);
        return iVar4;
      }
      iVar1 = 0;
      if (*(short *)(iVar4 + 0x36) != 0) {
        do {
          iVar2 = FUN_00637eb8(param_2,iVar1,param_3);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar1 = iVar1 + 1;
        } while ((ushort)iVar1 < *(ushort *)(iVar4 + 0x36));
      }
    }
    else {
      iVar1 = 0;
      if (*(short *)(iVar4 + 0x36) != 0) {
        do {
          iVar2 = FUN_00637eb8(param_2,iVar1,param_3);
          if ((iVar2 < 0) && (*(int *)(param_1 + 0x3c) != 1)) {
            return iVar2;
          }
          iVar1 = iVar1 + 1;
        } while ((ushort)iVar1 < *(ushort *)(iVar4 + 0x36));
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

