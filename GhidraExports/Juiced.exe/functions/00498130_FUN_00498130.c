// FUN_00498130 at 00498130

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00498130(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_24 = 0xc1f00000;
  local_20 = 0;
  local_1c = 0;
  local_34 = 0x41f00000;
  local_30 = 0;
  local_2c = 0;
  if ((_DAT_007a1d0c & 1) == 0) {
    _DAT_007a1d0c = _DAT_007a1d0c | 1;
    _DAT_0079d7bc = &local_24;
    _DAT_0079d7c0 = &local_34;
  }
  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 != *(int **)(param_1 + 0xc)) {
    do {
      iVar1 = *piVar4;
      FUN_00492980(iVar1 + 0x498,iVar1,*(undefined4 *)(iVar1 + 0x4e4),*(undefined4 *)(iVar1 + 0xc),
                   *(undefined4 *)(iVar1 + 0x510));
      if (*(int *)(SUB_0075dc74 + 0x50) == 0) {
        *(undefined4 *)(iVar1 + 0x4bc) = 0;
      }
      else {
        (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) + 0x74))
                  ("tarmacdry",(undefined4 *)(iVar1 + 0x4a4));
        *(undefined4 *)(iVar1 + 0x49c) = *(undefined4 *)(iVar1 + 0x4a4);
        iVar2 = SUB_0075dc74;
        *(undefined4 *)(iVar1 + 0x4a0) = *(undefined4 *)(iVar1 + 0x4a8);
        if (*(int *)(*(int *)(iVar2 + 0x6c) + 0x70) == 2) {
          (**(code **)(**(int **)(*(int *)(iVar2 + 0x50) + 0x20) + 0x74))
                    ("tarmac",(undefined4 *)(iVar1 + 0x4ac));
          *(undefined4 *)(iVar1 + 0x49c) = *(undefined4 *)(iVar1 + 0x4ac);
          iVar2 = SUB_0075dc74;
          *(undefined4 *)(iVar1 + 0x4a0) = *(undefined4 *)(iVar1 + 0x4b0);
        }
        (**(code **)(**(int **)(*(int *)(iVar2 + 0x50) + 0x20) + 0x74))(&DAT_006f2f84,iVar1 + 0x4b4)
        ;
        piVar3 = (int *)FUN_005b94a0(*(undefined4 *)(iVar1 + 0x10),0);
        *(int **)(iVar1 + 0x4bc) = piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x28))(1);
        }
      }
      FUN_0059c000("carhorn%d",*(undefined4 *)(*(int *)(iVar1 + 0x4e4) + 0xb0));
      piVar3 = (int *)FUN_005b94a0(*(undefined4 *)(iVar1 + 0x10),0);
      *(int **)(iVar1 + 0x4c0) = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x28))(1);
        (**(code **)(**(int **)(iVar1 + 0x4c0) + 0x1c))(0x3f800000);
        (**(code **)(**(int **)(iVar1 + 0x4c0) + 0x38))(0x3f800000);
        (**(code **)(**(int **)(iVar1 + 0x4c0) + 0x34))(0x3f800000);
        (**(code **)(**(int **)(iVar1 + 0x4c0) + 0x2c))(_DAT_00716964);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0xc));
  }
  return;
}

