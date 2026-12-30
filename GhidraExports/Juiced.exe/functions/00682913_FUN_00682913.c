// FUN_00682913 at 00682913

undefined4 __thiscall
FUN_00682913(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6,int param_7)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_6 != 0) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + -4 + param_6 * 4);
    iVar4 = FUN_0064a67c();
    if ((iVar4 == 0) && (uVar1 = param_6, (*puVar2 & 0xf0000000) != 0x60000000)) {
      while (uVar1 != 0) {
        uVar1 = uVar1 - 1;
        puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + uVar1 * 4);
        if ((puVar2[9] != param_6) && ((*puVar2 & 0xfff00000) != 0)) {
          if ((*puVar2 & 0xf0000000) == 0x60000000) {
            return 1;
          }
          iVar4 = FUN_0064a67c();
          if (iVar4 != 0) {
            return 1;
          }
          FUN_0067a500(param_5,puVar2,param_6);
          iVar4 = *(int *)(*(int *)(param_1 + 0x18) + -4 + param_6 * 4);
          iVar3 = *(int *)(*(int *)(param_1 + 0x18) + uVar1 * 4);
          if ((*(int *)(iVar4 + 0xc) != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar4 + 0x10) * 4);
            iVar3 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar3 + 0x10) * 4);
            if (*(int *)(iVar4 + 0x14) != *(int *)(iVar3 + 0x14)) {
              return 1;
            }
            if (*(int *)(iVar4 + 0x18) != *(int *)(iVar3 + 0x18)) {
              return 1;
            }
            FUN_006826ca(param_6 - 1,uVar1);
            if ((((*(byte *)(param_1 + 0x6f) & 0x10) != 0) ||
                (iVar4 = FUN_00657e98(param_2,0), -1 < iVar4)) &&
               ((param_7 == 0 || (iVar4 = FUN_00657e98(param_3,0), -1 < iVar4)))) {
              return 0;
            }
            FUN_006826ca(uVar1,param_6 - 1);
            FUN_0067a500(param_5,puVar2,param_6);
          }
        }
      }
    }
  }
  return 1;
}

