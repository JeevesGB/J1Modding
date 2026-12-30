// FUN_00451d70 at 00451d70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00451d70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_4c;
  undefined1 auStack_44 [64];
  undefined4 local_4;
  
  iVar2 = SUB_0075dc74;
  local_4 = DAT_0070374c;
  if (((DAT_0075df64 != 0) && (DAT_0075df68 == 1)) && (1 < DAT_00727ccc)) {
    iVar2 = FUN_00452410(param_1);
    return iVar2;
  }
  if (DAT_0075df6c != 0) {
    iVar2 = FUN_00452110(param_1);
    return iVar2;
  }
  if (((**(int **)(SUB_0075dc74 + 0x6c) == 2) && ((*(int **)(SUB_0075dc74 + 0x6c))[1] != 9)) &&
     ((iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 8), iVar1 != 0 &&
      ('\x01' < *(char *)(iVar1 + 0x17))))) {
    iVar2 = FUN_00452ac0(param_1);
    return iVar2;
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  iVar2 = *(int *)(iVar2 + 0x34);
  local_4c = 0;
  piVar4 = (int *)(param_1 + 0x48);
  do {
    iVar1 = *(int *)(*(int *)(iVar2 + 0x10) + 0x1c);
    if (local_4c < *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) >> 2) {
      iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + (-0x48 - param_1) + (int)piVar4);
      if (iVar1 != 0) {
        iVar3 = piVar4[-6];
        FUN_005b2390();
        iVar3 = *(int *)(iVar3 + 0x108);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar3 + 0x18) = 1;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x20) = 0;
          *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
        }
        if ((DAT_0075df6c == 0) && (**(int **)(SUB_0075dc74 + 0x6c) != 3)) {
          FUN_005b15a0();
        }
        else {
          iVar3 = *piVar4;
          if (*(undefined2 **)(iVar3 + 0x10c) != *(undefined2 **)(iVar3 + 0x110)) {
            **(undefined2 **)(iVar3 + 0x10c) = 0;
            *(undefined4 *)(iVar3 + 0x110) = *(undefined4 *)(iVar3 + 0x10c);
          }
        }
        FUN_0044fce0(auStack_44,*(undefined4 *)(iVar1 + 0xf0));
        iVar3 = piVar4[6];
        FUN_0049a580();
        iVar3 = *(int *)(iVar3 + 0x108);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar3 + 0x18) = 1;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x20) = 0;
          *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
        }
        if (DAT_0075df6c == 0) {
          FUN_005b15a0();
        }
        else {
          iVar3 = piVar4[0xc];
          if (*(undefined2 **)(iVar3 + 0x10c) != *(undefined2 **)(iVar3 + 0x110)) {
            **(undefined2 **)(iVar3 + 0x10c) = 0;
            *(undefined4 *)(iVar3 + 0x110) = *(undefined4 *)(iVar3 + 0x10c);
          }
        }
        iVar3 = *(int *)(*(int *)**(undefined4 **)(iVar2 + 0xc) + 4);
        if ((iVar3 != 0) && (iVar1 == *(int *)(iVar3 + 0x494))) {
          (**(code **)(*(int *)piVar4[-6] + 0xc))(1);
          (**(code **)(*(int *)*piVar4 + 0xc))(1);
          (**(code **)(*(int *)piVar4[0xc] + 0xc))(1);
          (**(code **)(*(int *)piVar4[6] + 0xc))(1);
        }
      }
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    }
    else {
      iVar1 = piVar4[-6];
      FUN_0049a580();
      iVar1 = *(int *)(iVar1 + 0x108);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
      }
      iVar1 = *piVar4;
      FUN_0049a580();
      iVar1 = *(int *)(iVar1 + 0x108);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
      }
      iVar1 = piVar4[6];
      FUN_0049a580();
      iVar1 = *(int *)(iVar1 + 0x108);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
      }
      iVar1 = piVar4[0xc];
      FUN_0049a580();
      iVar1 = *(int *)(iVar1 + 0x108);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 0x18) = 1;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
      }
    }
    iVar1 = *(int *)(iVar2 + 0x10);
    iVar3 = iVar1 + 8;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 <= local_4c) {
      *(undefined4 *)(piVar4[-0xc] + 0x58) = 1;
      *(undefined4 *)(piVar4[-6] + 0x58) = 1;
      *(undefined4 *)(*piVar4 + 0x58) = 1;
      *(undefined4 *)(piVar4[0xc] + 0x58) = 1;
      iVar3 = piVar4[6];
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(undefined4 *)(piVar4[0x12] + 0x58) = 1;
    }
    local_4c = local_4c + 1;
    piVar4 = piVar4 + 1;
  } while (local_4c < 6);
  return iVar3;
}

