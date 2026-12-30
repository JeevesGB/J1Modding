// FUN_0067b05b at 0067b05b

int __fastcall FUN_0067b05b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x11400000) &&
     ((**(uint **)(param_1 + 0x100) & 0xfffff) == 1)) {
    if ((*(byte *)(param_1 + 0x70) & 4) == 0) {
      FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x11c8,
                   "cannot map general loop to this instruction set");
      local_8 = -0x7fffbffb;
    }
    else {
      iVar3 = FUN_0064a88c();
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0064a3f2();
      }
      if (iVar3 == 0) {
        local_8 = -0x7ff8fff2;
      }
      else {
        local_8 = FUN_0064a8d7(0x74500001,2,1,0);
        if (((local_8 < 0) || (local_8 = FUN_0064a428(), local_8 < 0)) ||
           (iVar4 = FUN_0064b1ad(0,0,0,0), iVar4 == -1)) {
          FUN_005ffaf1();
        }
        else {
          iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          FUN_0064acd9();
          **(undefined4 **)(iVar3 + 0x10) = **(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
          **(undefined4 **)(iVar3 + 8) = **(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
          *(int *)(*(int *)(iVar3 + 8) + 4) = iVar4;
          if (*(int *)(iVar1 + 0x38) == -1) {
            uVar2 = **(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
            *(byte *)(iVar1 + 0x3e) = *(byte *)(iVar1 + 0x3e) | 8;
            *(undefined4 *)(iVar1 + 0x38) = uVar2;
          }
          else {
            *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) ^ 0x80000;
          }
          local_8 = FUN_0064ab36();
          FUN_005ffaf1();
        }
      }
    }
  }
  else {
    local_8 = 1;
  }
  return local_8;
}

