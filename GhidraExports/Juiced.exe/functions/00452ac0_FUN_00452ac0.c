// FUN_00452ac0 at 00452ac0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00452ac0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float local_5c;
  int *local_50;
  int local_4c;
  undefined1 auStack_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar6 = *(int *)(SUB_0075dc74 + 0x34);
  piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  local_4c = 0;
  local_5c = 0.0;
  if ('\0' < *(char *)(piVar3[1] + 0x32 + *(char *)(piVar3[1] + 0x55) * 0x38)) {
    piVar7 = (int *)(param_1 + 0x48);
    local_50 = piVar3 + 0xd0;
    do {
      iVar1 = *local_50;
      if (iVar1 == -1) {
        iVar1 = *piVar7;
        FUN_0049a580();
        iVar1 = *(int *)(iVar1 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
        }
        iVar1 = piVar7[6];
        FUN_0049a580();
        iVar1 = *(int *)(iVar1 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
        }
        iVar1 = piVar7[0xc];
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
      else {
        iVar2 = *piVar3;
        iVar8 = 0;
        if (3 < iVar2) {
          piVar4 = piVar3 + 0xe;
          iVar5 = (iVar2 - 4U >> 2) + 1;
          iVar8 = iVar5 * 4;
          do {
            if ((piVar4[-10] == iVar1) && (local_5c < *(float *)(*(int *)(*piVar4 + 0x494) + 0xf0)))
            {
              local_5c = *(float *)(*(int *)(*piVar4 + 0x494) + 0xf0);
            }
            if ((piVar4[0xf] == iVar1) &&
               (local_5c < *(float *)(*(int *)(piVar4[0x19] + 0x494) + 0xf0))) {
              local_5c = *(float *)(*(int *)(piVar4[0x19] + 0x494) + 0xf0);
            }
            if ((piVar4[0x28] == iVar1) &&
               (local_5c < *(float *)(*(int *)(piVar4[0x32] + 0x494) + 0xf0))) {
              local_5c = *(float *)(*(int *)(piVar4[0x32] + 0x494) + 0xf0);
            }
            if ((piVar4[0x41] == iVar1) &&
               (local_5c < *(float *)(*(int *)(piVar4[0x4b] + 0x494) + 0xf0))) {
              local_5c = *(float *)(*(int *)(piVar4[0x4b] + 0x494) + 0xf0);
            }
            piVar4 = piVar4 + 100;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        if (iVar8 < iVar2) {
          piVar4 = piVar3 + iVar8 * 0x19 + 0xe;
          iVar8 = iVar2 - iVar8;
          do {
            if ((piVar4[-10] == iVar1) && (local_5c < *(float *)(*(int *)(*piVar4 + 0x494) + 0xf0)))
            {
              local_5c = *(float *)(*(int *)(*piVar4 + 0x494) + 0xf0);
            }
            piVar4 = piVar4 + 0x19;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        iVar8 = 0;
        if (0 < iVar2) {
          piVar4 = piVar3 + 5;
          do {
            if ((piVar4[-1] == iVar1) && (*piVar4 == 0)) break;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 0x19;
          } while (iVar8 < iVar2);
        }
        if ((iVar8 == iVar2) && (iVar8 = 0, 0 < iVar2)) {
          piVar4 = piVar3 + 4;
          do {
            if (*piVar4 == iVar1) break;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 0x19;
          } while (iVar8 < iVar2);
        }
        iVar1 = piVar7[-6];
        iVar8 = *(int *)(piVar3[iVar8 * 0x19 + 0xe] + 0x494);
        if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
          **(undefined2 **)(iVar1 + 0x10c) = 0;
          *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
        }
        iVar1 = *piVar7;
        FUN_005b2390();
        iVar1 = *(int *)(iVar1 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
        }
        iVar1 = piVar7[0xc];
        if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
          **(undefined2 **)(iVar1 + 0x10c) = 0;
          *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
        }
        FUN_0044fce0(auStack_44,local_5c);
        iVar1 = piVar7[6];
        FUN_0049a580();
        iVar1 = *(int *)(iVar1 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
        }
        *(undefined4 *)(piVar7[-0xc] + 0x58) = 0;
        *(undefined4 *)(piVar7[-6] + 0x58) = 0;
        *(undefined4 *)(*piVar7 + 0x58) = 0;
        *(undefined4 *)(piVar7[6] + 0x58) = 0;
        *(undefined4 *)(piVar7[0x12] + 0x58) = 0;
        *(undefined4 *)(piVar7[0xc] + 0x58) = 1;
        iVar1 = *(int *)(*(int *)**(undefined4 **)(iVar6 + 0xc) + 4);
        if ((iVar1 != 0) && (iVar8 == *(int *)(iVar1 + 0x494))) {
          (**(code **)(*(int *)*piVar7 + 0xc))(1);
          (**(code **)(*(int *)piVar7[6] + 0xc))(1);
        }
      }
      local_50 = local_50 + 1;
      local_4c = local_4c + 1;
      piVar7 = piVar7 + 1;
    } while (local_4c < *(char *)(piVar3[1] + 0x32 + *(char *)(piVar3[1] + 0x55) * 0x38));
  }
  iVar6 = (int)*(char *)(piVar3[1] + 0x32 + *(char *)(piVar3[1] + 0x55) * 0x38);
  if (iVar6 < 6) {
    piVar3 = (int *)(param_1 + 0x30 + iVar6 * 4);
    iVar6 = 6 - iVar6;
    do {
      *(undefined4 *)(piVar3[-6] + 0x58) = 1;
      *(undefined4 *)(*piVar3 + 0x58) = 1;
      *(undefined4 *)(piVar3[6] + 0x58) = 1;
      *(undefined4 *)(piVar3[0xc] + 0x58) = 1;
      *(undefined4 *)(piVar3[0x18] + 0x58) = 1;
      piVar7 = piVar3 + 0x12;
      piVar3 = piVar3 + 1;
      iVar6 = iVar6 + -1;
      *(undefined4 *)(*piVar7 + 0x58) = 1;
    } while (iVar6 != 0);
  }
  return;
}

