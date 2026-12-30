// FUN_00463d80 at 00463d80

/* WARNING: Removing unreachable block (ram,0x004644e7) */
/* WARNING: Removing unreachable block (ram,0x004644f3) */
/* WARNING: Removing unreachable block (ram,0x00464552) */
/* WARNING: Removing unreachable block (ram,0x00464148) */
/* WARNING: Removing unreachable block (ram,0x004645a9) */
/* WARNING: Removing unreachable block (ram,0x00464617) */
/* WARNING: Removing unreachable block (ram,0x004645ba) */
/* WARNING: Removing unreachable block (ram,0x004645c2) */
/* WARNING: Removing unreachable block (ram,0x00464607) */
/* WARNING: Removing unreachable block (ram,0x0046460c) */
/* WARNING: Removing unreachable block (ram,0x004644d9) */
/* WARNING: Removing unreachable block (ram,0x004645a1) */
/* WARNING: Removing unreachable block (ram,0x004644e2) */
/* WARNING: Removing unreachable block (ram,0x00464564) */
/* WARNING: Removing unreachable block (ram,0x00464593) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00463d80(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffff80;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar2 = "menu";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar2;
          pcVar2[iVar3 + -0x6ee2bc] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      }
      iVar3 = SUB_0075dc74;
      *(undefined4 *)(param_1 + 0x24) = 1;
      (**(code **)(**(int **)(iVar3 + 0x60) + 0x18))();
      return 1;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
LAB_004640c4:
      FUN_00463c60();
      return 1;
    }
    if (*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_2 + 0x40) + 0x108);
    }
    *(int *)(param_1 + 0x2c) = iVar3;
    if (*(int *)(param_1 + 0x48) == iVar3) {
      iVar3 = FUN_005a6fb0();
      if (iVar3 == 0) {
        return 1;
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        **(undefined4 **)(SUB_0075dc74 + 0x7c) = 0;
        FUN_004a2240();
        *(undefined4 *)(param_1 + 0x68) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x2c)) && (DAT_00766fbc == 0)) {
      _DAT_00766fc4 = 1;
      (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 0x18))();
      thunk_FUN_01057cb0();
      thunk_FUN_0105f9f0(1,FUN_00467440,1);
      thunk_FUN_01061a10();
      thunk_FUN_0106b870();
      thunk_FUN_0105ae70();
      FUN_005a86c0("CLICK",0x3f800000);
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar2 = "keyboard";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar2;
          pcVar2[iVar3 + -0x6f0bf8] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      }
      return 1;
    }
    _DAT_00727af0 = (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 8))(&DAT_00766fb8);
    if (*(int *)(param_1 + 0x14) != 0) {
      if (*(int *)(param_1 + 0xc) != -1) {
        if (*(int *)(param_1 + 0xc) != 1) {
          FUN_00463c60();
          *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
          if ((*(int *)(param_1 + 0x28) != 0) && (DAT_0076704c == 0)) {
            FUN_00429e20();
            uVar4 = FUN_005a7f40(0);
            *(undefined4 *)(param_1 + 0x54) = uVar4;
          }
          return 1;
        }
        (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x28))(0);
        *(undefined4 *)(param_1 + 0x20) = 1;
        FUN_00409510();
        FUN_005a7f40(0,in_stack_ffffff80);
        return 1;
      }
      if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x30)) {
        return 1;
      }
      FUN_004094b0();
      FUN_00409510();
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (*(int *)(param_1 + 0x10) == -1) {
      if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x54)) {
        return 1;
      }
      if ((_DAT_00727af0 == 3) || (DAT_00766fdc != 0)) {
        if (DAT_00766fd4 != 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uVar4 = FUN_00408eaa();
        return uVar4;
      }
    }
    else if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto LAB_004640c4;
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return 1;
}

