// FUN_006651fd at 006651fd

undefined4 __fastcall FUN_006651fd(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(uint *)(param_1 + 0xc) < 0x41) {
    uVar1 = 0;
    if (*(uint *)(param_1 + 0xc) != 0) {
      do {
        iVar2 = uVar1 * 4;
        uVar1 = uVar1 + 1;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + iVar2) + 0x28) = 0;
      } while (uVar1 < *(uint *)(param_1 + 0xc));
    }
    uVar1 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        uVar3 = 0;
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar1 * 4);
        *(int *)(param_1 + 0x100) = iVar2;
        if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 4) != 0)) {
          do {
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) +
                                  *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar3 * 4) * 4)
                         + 0x6c) == '\x01') {
              FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x1194,
                           "cannot perform texture load that is in anyway dependent on COLOR registers"
                          );
              local_8 = 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(*(int *)(param_1 + 0x100) + 4));
        }
        iVar2 = FUN_00665186(*(undefined4 *)(param_1 + 0x100),0);
        if (iVar2 == 0) {
          return 1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xc));
    }
  }
  else {
    FUN_0064fe96(param_1,0,0x1194,"program is order of magnitude too large to compile to ps_1_4");
    local_8 = 1;
  }
  return local_8;
}

