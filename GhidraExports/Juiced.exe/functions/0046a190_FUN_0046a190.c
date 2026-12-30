// FUN_0046a190 at 0046a190

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0046a190(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined *puVar8;
  char acStack_10 [12];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  uVar2 = FUN_005a9910("M_TRACK");
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  FUN_005aeb60();
  uVar5 = 1;
  puVar8 = &DAT_00760ec0;
  do {
    fVar1 = (float)(int)uVar5;
    if ((int)uVar5 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_005aeea0(*(undefined4 *)(param_1 + 0xc),puVar8,fVar1,0,0,0xffffffff);
    uVar5 = uVar5 + 1;
    puVar8 = puVar8 + 0x10;
  } while (uVar5 < 10);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar7 + 0x184);
  *(undefined4 *)(iVar7 + 0x13c) = 0;
  *(undefined4 *)(iVar7 + 0x148) = 0;
  if (((iVar3 != 0) && (0 < (int)(*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) & 0xfffffffcU)))
     && (**(int **)(iVar7 + 0x11c) != 0)) {
    FUN_005b2390();
    iVar7 = *(int *)(iVar3 + 0x108);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x18) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
    }
    FUN_005b4e60();
  }
  iVar7 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar7 + 0x10c) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(iVar7 + 0x10c) = 0;
  }
  uVar5 = 0;
  piVar4 = (int *)(param_1 + 0x10);
  do {
    uVar5 = uVar5 + 1;
    FUN_0059c000("M_COL%d",uVar5);
    if ((acStack_10[0] != '\0') &&
       (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
      do {
        iVar7 = *piVar6;
        iVar3 = FUN_005cbe06(iVar7 + 0x38,acStack_10);
        if (iVar3 == 0) goto LAB_0046a2db;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    iVar7 = 0;
LAB_0046a2db:
    *piVar4 = iVar7;
    FUN_005aeb60();
    iVar7 = *piVar4;
    if (*(int *)(iVar7 + 0x10c) != 0) {
      FUN_0059ade0();
      *(undefined4 *)(iVar7 + 0x10c) = 0;
    }
    piVar4 = piVar4 + 1;
    if (3 < uVar5) {
      iVar7 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0x24) = 0;
      if ((*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) & 0xfffffffcU) == 0) {
        iVar7 = 0;
      }
      else {
        if ((uint)(*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2) <=
            *(uint *)(iVar7 + 0x13c)) {
          *(undefined4 *)(iVar7 + 0x13c) = 0;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x11c) + *(int *)(iVar7 + 0x13c) * 4);
      }
      *(int *)(param_1 + 0x20) = (int)ROUND(*(float *)(iVar7 + 0x24));
      return 1;
    }
  } while( true );
}

