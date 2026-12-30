// FUN_00489d00 at 00489d00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __fastcall FUN_00489d00(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int *local_88;
  undefined1 local_84 [48];
  undefined1 auStack_54 [72];
  undefined4 uStack_c;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  param_3[1] = 1;
  *param_3 = &PTR_FUN_006f2bbc;
  *(undefined1 *)(param_3 + 0x5c) = 0;
  param_3[0x5d] = param_4;
  param_3[0x23] = param_1;
  if (param_4 == 0) {
    WaitForSingleObject((HANDLE)**(undefined4 **)(param_1 + 0xb8),0xffffffff);
    ResetEvent((HANDLE)**(undefined4 **)(param_3[0x23] + 0xb8));
  }
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[2] = param_2;
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)((int)param_2 + *(int *)(*param_2 + 4) + 4);
    *piVar1 = *piVar1 + 1;
  }
  param_3[0x25] = param_2[4];
  param_3[0x26] = param_2[8];
  param_3[0x27] = param_2[0xc];
  pcVar5 = (char *)(*(int *)param_3[0x23] + 0x9c);
  pcVar10 = (char *)(param_3 + 0x29);
  do {
    cVar3 = *pcVar5;
    *pcVar10 = cVar3;
    pcVar5 = pcVar5 + 1;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  FUN_005348f0("_CHASS",param_3 + 3);
  FUN_005348f0("WHEEL_FL",&local_88);
  if ((local_88 != (int *)0x0) && (local_88[0x23] == 0)) {
    param_3[4] = local_88 + -1;
  }
  FUN_005348f0("WHEEL_FR",&local_88);
  if ((local_88 != (int *)0x0) && (local_88[0x23] == 0)) {
    param_3[5] = local_88 + -1;
  }
  FUN_005348f0("WHEEL_RL",&local_88);
  if ((local_88 != (int *)0x0) && (local_88[0x23] == 0)) {
    param_3[6] = local_88 + -1;
  }
  FUN_005348f0("WHEEL_RR",&local_88);
  if ((local_88 != (int *)0x0) && (local_88[0x23] == 0)) {
    param_3[7] = local_88 + -1;
  }
  param_3[0x47] = 0;
  param_3[0x48] = 0;
  param_3[0x49] = 0;
  param_3[0x4a] = 0;
  param_3[0x4b] = 0;
  FUN_005348f0("SPONS",&local_88);
  if (local_88 == (int *)0x0) {
    param_3[0x3e] = 0;
    param_3[0x3f] = 0;
    param_3[0x40] = 0;
    param_3[0x41] = 0;
    param_3[0x42] = 0;
    param_3[0x43] = 0;
    param_3[0x44] = 0;
    param_3[0x45] = 0;
    param_3[0x46] = 0;
  }
  else {
    iVar6 = 0;
    puVar8 = param_3 + 0x3e;
    do {
      iVar6 = iVar6 + 1;
      FUN_0059c000("decal_spons_%d",iVar6);
      iVar7 = (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x18))(local_84,puVar8);
      if (iVar7 == 0) {
        *puVar8 = 0;
      }
      else {
        (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x2c))(*puVar8);
      }
      puVar8 = puVar8 + 1;
    } while (iVar6 < 9);
    iVar6 = *(int *)(*local_88 + 4);
    piVar1 = (int *)(iVar6 + 4 + (int)local_88);
    *piVar1 = *piVar1 + -1;
    puVar8 = (undefined4 *)(iVar6 + (int)local_88);
    uVar4 = puVar8[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar8)(0);
      }
      else {
        (**(code **)*puVar8)(1);
      }
    }
  }
  pcVar10 = s_FBUMP_00716530;
  puVar8 = param_3 + 0xc;
  do {
    *puVar8 = 0;
    puVar8[0xb] = 0;
    FUN_005348f0(pcVar10,&local_88);
    if (local_88 != (int *)0x0) {
      if (local_88[0x23] == 0) {
        *puVar8 = local_88 + -1;
      }
      else {
        iVar6 = *(int *)(*local_88 + 4);
        piVar1 = (int *)(iVar6 + 4 + (int)local_88);
        *piVar1 = *piVar1 + -1;
        puVar9 = (undefined4 *)(iVar6 + (int)local_88);
        uVar4 = puVar9[1];
        if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
          if ((int)uVar4 < 0) {
            (**(code **)*puVar9)(0);
          }
          else {
            (**(code **)*puVar9)(1);
          }
        }
      }
    }
    iVar6 = SUB_0075dc74;
    pcVar10 = pcVar10 + 0x44;
    puVar8 = puVar8 + 1;
  } while ((int)pcVar10 < 0x71681c);
  param_3[0x39] = 0;
  param_3[0x3a] = 0;
  piVar1 = param_3 + 0x3c;
  iVar6 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x18))("gen_neon",piVar1);
  if (iVar6 == 0) {
    *piVar1 = 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    FUN_0040d4e0(SUB_0075dc74,*piRam0000008c + 0x1c);
  }
  else {
    FUN_0040d590();
  }
  (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x18))
            (*(int *)param_3[0x23] + 0x15c,param_3 + 0x3b);
  piVar2 = param_3 + 0x3d;
  *piVar2 = 0;
  FUN_0059c000("%s_GLASS",*(int *)param_3[0x23] + 0x1c);
  (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x18))(auStack_54,piVar2);
  FUN_0040d6d0();
  param_3[0x4c] = 0;
  FUN_0048bf40(uStack_c);
  (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x2c))(param_3[0x3b]);
  if (*piVar2 != 0) {
    (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x2c))(*piVar2);
  }
  if (*piVar1 != 0) {
    (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x2c))(*piVar1);
  }
  param_3[0x24] = 0;
  FUN_0048bb50();
  FUN_0048c0a0();
  return param_3;
}

