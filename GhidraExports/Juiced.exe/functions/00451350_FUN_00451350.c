// FUN_00451350 at 00451350

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00451350(int param_1,int param_2)

{
  float fVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iStack_30;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  iVar3 = param_2;
  iVar5 = SUB_0075dc74;
  local_4 = DAT_0070374c;
  iVar4 = *(int *)(SUB_0075dc74 + 0x4c);
  if ((iVar4 != 0) && (*(int **)(iVar4 + 8) != (int *)0x0)) {
    *(undefined4 *)(iVar4 + 0xc) = 1;
    (**(code **)(**(int **)(iVar4 + 8) + 0xb4))();
  }
  if ((*(int *)(SUB_0075dc74 + 0x50) != 0) &&
     (piVar6 = *(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x20))(1);
  }
  if (*(int *)(iVar5 + 0x44) != 0) {
    (**(code **)(**(int **)(iVar5 + 0x44) + 4))(0x3f800000,0);
  }
  if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
    iVar4 = FUN_005a9910("counter");
    fVar1 = *(float *)(*(int *)(DAT_00727c20 + 0x34) + 0x30);
    if (*(float *)(*(int *)(DAT_00727c20 + 0x34) + 0x30) <= 0.0) {
      FUN_0059c000(&DAT_006ee9c4,(int)ROUND(fVar1));
      uVar2 = 0xff3200;
    }
    else {
      FUN_0059c000(&DAT_006f0798,(int)ROUND(fVar1));
      uVar2 = 0x32ff00;
    }
    param_2 = CONCAT31(uVar2 >> 8,0x32);
    param_2 = CONCAT13(0xff,(undefined3)param_2);
    *(int *)(iVar4 + 0x11c) = param_2;
    *(int *)(iVar4 + 0x150) = param_2;
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
  }
  else {
    piVar6 = *(int **)(param_2 + 0x5c);
    if (piVar6 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"Respect_Icon");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    piVar6 = *(int **)(param_2 + 0x5c);
    if (piVar6 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"Counter");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
  }
  uVar7 = 0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) != 0) {
    do {
      thunk_FUN_0105a8b0();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
  }
  FUN_00407fb0(*(undefined4 *)
                (*(int *)(SUB_0075dc74 + 0xac) + *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4)
              );
  piVar6 = *(int **)(iVar3 + 0x5c);
  if (piVar6 != *(int **)(iVar3 + 0x60)) {
    do {
      iVar4 = *piVar6;
      iVar5 = FUN_005cbe06(iVar4 + 0x38,"score");
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          FUN_004a3a30((int)ROUND(*(float *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x30))
                       ,auStack_24);
          FUN_0049a580();
          iVar4 = *(int *)(iVar4 + 0x108);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 0x18) = 1;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            *(undefined4 *)(iVar4 + 0x20) = 0;
            *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
          }
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(iVar3 + 0x60));
  }
  iVar4 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((**(int **)(iVar4 + 0x6c) == 2) &&
     (*(int *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + 0x614) == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  iVar4 = (**(code **)(**(int **)(iVar4 + 100) + 0x24))();
  *(uint *)(param_1 + 0xc) = (uint)(iVar4 == 0);
  piVar6 = *(int **)(iVar3 + 0x5c);
  if (piVar6 != *(int **)(iVar3 + 0x60)) {
    do {
      iStack_30 = *piVar6;
      iVar4 = FUN_005cbe06(iStack_30 + 0x38,&DAT_006eec5c);
      if (iVar4 == 0) goto LAB_00451694;
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(iVar3 + 0x60));
  }
  iStack_30 = 0;
LAB_00451694:
  FUN_005ae960();
  FUN_005ae960();
  if (iStack_30 != 0) {
    *(undefined4 *)(iStack_30 + 0x13c) = 0;
    *(undefined4 *)(iStack_30 + 0x148) = 0;
    iVar4 = *(int *)(iStack_30 + 0x184);
    if (((iVar4 != 0) &&
        (0 < (int)(*(int *)(iStack_30 + 0x120) - *(int *)(iStack_30 + 0x11c) & 0xfffffffcU))) &&
       (**(int **)(iStack_30 + 0x11c) != 0)) {
      FUN_005b2390();
      iVar4 = *(int *)(iVar4 + 0x108);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
      }
      FUN_005b4e60();
    }
  }
  if (DAT_0075df6c != 0) {
    FUN_005af740();
    FUN_005af740();
    *(undefined4 *)(iStack_30 + 0x58) = 1;
    piVar6 = *(int **)(iVar3 + 0x5c);
    if (piVar6 != *(int **)(iVar3 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"FRAME_BOTTOMPANEL");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    piVar6 = *(int **)(iVar3 + 0x5c);
    if (piVar6 != *(int **)(iVar3 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"FRAME_ANILINE3");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    piVar6 = *(int **)(iVar3 + 0x5c);
    if (piVar6 != *(int **)(iVar3 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"FRAME_SEL_BUT");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
    piVar6 = *(int **)(iVar3 + 0x5c);
    if (piVar6 != *(int **)(iVar3 + 0x60)) {
      do {
        iVar4 = *piVar6;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,"FRAME_SEL_TEXT");
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(iVar3 + 0x60));
    }
  }
  if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
    iVar4 = *(int *)(SUB_0075dc74 + 0x80);
    iVar5 = FUN_004a6420();
    if ((*(char *)(iVar5 + 5) == '\0') ||
       (iVar5 = FUN_004a6420(),
       *(int *)(*(int *)(iVar4 + 8 + *(char *)(iVar5 + 0xc) * 4) + 0x2e0 +
               *(char *)(iVar5 + 6) * 0x1c) <= (int)ROUND(*(float *)(*(int *)(iVar4 + 0x60) + 0x30))
       )) {
      FUN_005af740();
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  thunk_FUN_0105f430();
  thunk_FUN_01065740(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60));
  if ((DAT_0075df64 != 0) && (DAT_0075df68 == 1)) {
    FUN_004ecee0();
  }
  if (iStack_30 != 0) {
    FUN_005af590(&DAT_006f0874);
  }
  return 1;
}

