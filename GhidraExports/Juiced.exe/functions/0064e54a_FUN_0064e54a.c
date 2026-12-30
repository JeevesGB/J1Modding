// FUN_0064e54a at 0064e54a

void __thiscall
FUN_0064e54a(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_5;
  FUN_0064e4fc(param_2,param_3,param_5);
  param_5 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_5 * 4);
      uVar4 = 0;
      if ((*(int *)(iVar1 + 0x24) == 0) && (*(int *)(iVar1 + 0x14) != 0)) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x18) +
                          *(int *)(*(int *)(iVar1 + 0x18) + uVar4 * 4) * 4);
          if (iVar3 == *(int *)(iVar1 + 0x38)) {
            if (*(int *)(iVar2 + 0x24) != 0) {
              *param_4 = *param_4 + -0x10000;
            }
          }
          else if (iVar3 == *(int *)(iVar2 + 0x38)) {
            *param_4 = *param_4 + 0x10000;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar1 + 0x14));
      }
      param_5 = param_5 + 1;
    } while (param_5 < *(uint *)(param_1 + 0xc));
  }
  return;
}

