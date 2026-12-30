// FUN_004543e0 at 004543e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_004543e0(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iStack_4c;
  int aiStack_3c [14];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar3 = *(int *)(SUB_0075dc74 + 0x34);
  FUN_005a9a30(param_1,"SelectText",0);
  FUN_005a9a30(param_1,"SelectIcon",0);
  iVar7 = FUN_005a9910("Large");
  FUN_005b2390();
  iVar7 = *(int *)(iVar7 + 0x108);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x18) = 1;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
  }
  iVar7 = *(int *)(*(int *)(iVar3 + 0x10) + 0x1c);
  uVar10 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20) & 0xfffffffc;
  aiStack_3c[0] = -1;
  if (0 < (int)uVar10) {
    aiStack_3c[0] = 0;
  }
  uVar10 = (uint)(0 < (int)uVar10);
  aiStack_3c[1] = 0xffffffff;
  if (4 < (int)(*(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20) & 0xfffffffcU)) {
    aiStack_3c[1] = 1;
    uVar10 = uVar10 + 1;
  }
  aiStack_3c[2] = 0xffffffff;
  if (8 < (int)(*(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20) & 0xfffffffcU)) {
    aiStack_3c[2] = 2;
    uVar10 = uVar10 + 1;
  }
  aiStack_3c[3] = 0xffffffff;
  if (0xc < (int)(*(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20) & 0xfffffffcU)) {
    aiStack_3c[3] = 3;
    uVar10 = uVar10 + 1;
  }
  iVar8 = 0;
  if (0 < (int)(uVar10 - 1)) {
    iVar7 = *(int *)(iVar7 + 0x20);
    do {
      iVar4 = aiStack_3c[iVar8];
      iVar5 = *(int *)(iVar7 + iVar4 * 4);
      iVar6 = aiStack_3c[iVar8 + 1];
      fVar1 = *(float *)(iVar5 + 0x138);
      fVar2 = *(float *)(*(int *)(iVar7 + iVar6 * 4) + 0x138);
      if ((fVar1 < fVar2) ||
         ((fVar1 == fVar2 &&
          (*(float *)(*(int *)(iVar7 + iVar6 * 4) + 0x134) < *(float *)(iVar5 + 0x134))))) {
        aiStack_3c[iVar8] = iVar6;
        aiStack_3c[iVar8 + 1] = iVar4;
        iVar8 = -1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uVar10 - 1));
  }
  iStack_4c = 0;
  piVar9 = (int *)(param_2 + 0x44);
  do {
    iVar7 = *(int *)(*(int *)(iVar3 + 0x10) + 0x1c);
    if (iStack_4c < *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20) >> 2) {
      iVar7 = *(int *)(*(int *)(iVar7 + 0x20) + aiStack_3c[iStack_4c] * 4);
      if (iVar7 != 0) {
        iVar8 = *piVar9;
        FUN_005b2390();
        iVar8 = *(int *)(iVar8 + 0x108);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
          *(undefined4 *)(iVar8 + 0x18) = 1;
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
        }
        iVar8 = piVar9[0xc];
        FUN_005b2390();
        iVar8 = *(int *)(iVar8 + 0x108);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
          *(undefined4 *)(iVar8 + 0x18) = 1;
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
        }
        FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(iVar7 + 0x138)));
        iVar8 = piVar9[6];
        FUN_0049a580();
        iVar8 = *(int *)(iVar8 + 0x108);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
          *(undefined4 *)(iVar8 + 0x18) = 1;
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
        }
        if (DAT_0075df6c == 0) {
          iVar8 = piVar9[0x12];
          FUN_005b2390();
          iVar8 = *(int *)(iVar8 + 0x108);
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
            *(undefined4 *)(iVar8 + 0x18) = 1;
            *(undefined4 *)(iVar8 + 0x1c) = 0;
            *(undefined4 *)(iVar8 + 0x20) = 0;
            *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
          }
        }
        else {
          iVar8 = piVar9[0x12];
          if (*(undefined2 **)(iVar8 + 0x10c) != *(undefined2 **)(iVar8 + 0x110)) {
            **(undefined2 **)(iVar8 + 0x10c) = 0;
            *(undefined4 *)(iVar8 + 0x110) = *(undefined4 *)(iVar8 + 0x10c);
          }
        }
        iVar8 = *(int *)(*(int *)**(undefined4 **)(iVar3 + 0xc) + 4);
        if ((iVar8 != 0) && (iVar7 == *(int *)(iVar8 + 0x494))) {
          (**(code **)(*(int *)*piVar9 + 0xc))(1);
          (**(code **)(*(int *)piVar9[0xc] + 0xc))(1);
          (**(code **)(*(int *)piVar9[6] + 0xc))(1);
          if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 8) ==
              *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0xc) + -1) {
            FUN_0042b230(iStack_4c + 1);
          }
        }
      }
      *(int *)(param_2 + 0xbc) = *(int *)(param_2 + 0xbc) + 1;
    }
    else {
      iVar7 = *piVar9;
      FUN_0049a580();
      iVar7 = *(int *)(iVar7 + 0x108);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
      }
      iVar7 = piVar9[0xc];
      FUN_0049a580();
      iVar7 = *(int *)(iVar7 + 0x108);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
      }
      iVar7 = piVar9[6];
      FUN_0049a580();
      iVar7 = *(int *)(iVar7 + 0x108);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
      }
    }
    iVar7 = *(int *)(iVar3 + 0x10);
    iVar8 = iVar7 + 8;
    if (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) >> 2 <= iStack_4c) {
      *(undefined4 *)(piVar9[-6] + 0x58) = 1;
      *(undefined4 *)(*piVar9 + 0x58) = 1;
      *(undefined4 *)(piVar9[0xc] + 0x58) = 1;
      *(undefined4 *)(piVar9[6] + 0x58) = 1;
      iVar8 = piVar9[0x18];
      *(undefined4 *)(iVar8 + 0x58) = 1;
    }
    iStack_4c = iStack_4c + 1;
    piVar9 = piVar9 + 1;
  } while (iStack_4c < 4);
  return iVar8;
}

