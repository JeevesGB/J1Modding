// FUN_0045af60 at 0045af60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0045af60(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  char *pcVar8;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  iVar2 = FUN_005a9910(&DAT_006eec5c);
  iVar3 = FUN_005a9910("BackMenu");
  FUN_005ae960();
  FUN_005ae960();
  FUN_005af510(0);
  FUN_005af510(0);
  bVar7 = DAT_0075df6c != 0;
  *(undefined4 *)(iVar2 + 0x178) = 1;
  *(undefined4 *)(iVar3 + 0x178) = 1;
  if (bVar7) {
    FUN_005af740();
    pvVar1 = (void *)((int)*(void **)(iVar3 + 0x11c) + 4);
    if (*(void **)(iVar3 + 0x120) != pvVar1) {
      _memmove(*(void **)(iVar3 + 0x11c),pvVar1,(int)*(void **)(iVar3 + 0x120) - (int)pvVar1);
    }
    *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + -4;
    if (DAT_0075df64 != 0) {
      if (1 < DAT_00727ccc) {
        FUN_005af740();
        FUN_005af710();
      }
      if ((DAT_0075df64 != 0) &&
         ((1 < DAT_00727ccc || (4 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208))))) {
        FUN_005af740();
        pvVar1 = (void *)((int)*(void **)(iVar3 + 0x11c) + 4);
        if (*(void **)(iVar3 + 0x120) != pvVar1) {
          _memmove(*(void **)(iVar3 + 0x11c),pvVar1,(int)*(void **)(iVar3 + 0x120) - (int)pvVar1);
        }
        *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + -4;
      }
    }
    if ((DAT_0075df6c == 0) || (*(int *)(DAT_0075df6c + 0xc) == 0)) {
      FUN_005aa0c0(&DAT_00764b90);
      piVar5 = *(int **)(param_2 + 0x5c);
      if (piVar5 != *(int **)(param_2 + 0x60)) {
        do {
          iVar3 = *piVar5;
          iVar4 = FUN_005cbe06(iVar3 + 0x38,"sel_text");
          if (iVar4 == 0) {
            *(undefined4 *)(iVar3 + 0x58) = 1;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(param_2 + 0x60));
      }
      piVar5 = *(int **)(param_2 + 0x5c);
      if (piVar5 != *(int **)(param_2 + 0x60)) {
        do {
          iVar3 = *piVar5;
          iVar4 = FUN_005cbe06(iVar3 + 0x38,"selecta");
          if (iVar4 == 0) {
            *(undefined4 *)(iVar3 + 0x58) = 1;
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(param_2 + 0x60));
      }
    }
  }
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4);
  if (iVar3 == 3) {
    pcVar8 = "solo";
  }
  else if (iVar3 == 4) {
    pcVar8 = "cruise";
  }
  else if (iVar3 == 6) {
    pcVar8 = "sprint";
  }
  else {
    pcVar8 = "race";
  }
  FUN_0059c000(pcVar8);
  uVar6 = 0;
  if (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    do {
      if ((((-1 < (int)uVar6) &&
           ((int)uVar6 < *(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2)) &&
          (iVar3 = *(int *)(*(int *)(iVar2 + 0x11c) + uVar6 * 4), iVar3 != 0)) &&
         (iVar3 = FUN_005cbe06(local_24,iVar3 + 0x28), iVar3 == 0)) {
        FUN_005af510(0);
        FUN_005af510(0);
        if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
          thunk_FUN_0106b140();
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  return 1;
}

