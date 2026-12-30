// FUN_006165e3 at 006165e3

int __thiscall
FUN_006165e3(int param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7,int *param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  piVar2 = param_8;
  piVar1 = param_7;
  local_8 = 0;
  if (param_2 == 0) {
    return -0x7fffbffb;
  }
  iVar3 = *(int *)(param_2 + 4);
  local_c = param_1;
  if (iVar3 == 1) {
    *param_7 = 0;
    *param_8 = 0;
    while( true ) {
      if (*(int *)(param_2 + 4) != 1) {
        return -0x7fffbffb;
      }
      iVar3 = *(int *)(param_2 + 8);
      if (iVar3 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar3 + 4) != 6) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar3 + 0x10) != 1) {
        return -0x7fffbffb;
      }
      iVar3 = *(int *)(iVar3 + 0x18);
      if (iVar3 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar3 + 4) != 0xb) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar3 + 0x20) == 0) {
        return -0x7fffbffb;
      }
      local_8 = FUN_006165e3(*(int *)(iVar3 + 0x20),local_20,local_1c,local_18,local_14,local_10,
                             &param_7);
      if (local_8 < 0) break;
      *param_8 = *param_8 + (int)param_7;
      param_2 = *(int *)(param_2 + 0xc);
      *piVar1 = *piVar1 + 1;
      if (param_2 == 0) {
        *param_3 = 0;
        *param_4 = 0;
        *param_5 = 0;
        *param_6 = 0;
        return local_8;
      }
    }
    return local_8;
  }
  if (iVar3 == 8) {
    if (*(int *)(param_2 + 0x10) == 0) {
      return -0x7fffbffb;
    }
    iVar3 = FUN_006165e3(*(int *)(param_2 + 0x10),param_3,param_4,param_5,param_6,param_7,param_8);
    if (-1 < iVar3) {
      if (*param_6 == 0) {
        *param_6 = 1;
      }
      *param_6 = *(int *)(param_2 + 0x14) * *param_6;
      *piVar2 = *(int *)(param_2 + 0x14) * *piVar2;
      return iVar3;
    }
    return iVar3;
  }
  if (iVar3 != 9) {
    pcVar4 = "ID3DXEffectCompiler: Unexpected node encountered when trying to determine type";
    goto LAB_00616624;
  }
  *param_6 = 0;
  *param_7 = 0;
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
LAB_00616679:
    iVar3 = 1;
    *param_4 = 1;
  }
  else if (iVar3 == 1) {
    *param_4 = *(int *)(param_2 + 0x1c);
    iVar3 = *(int *)(param_2 + 0x18);
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        pcVar4 = "ID3DXEffectCompiler: Unexpected template type";
        goto LAB_00616624;
      }
      goto LAB_00616679;
    }
    *param_4 = *(int *)(param_2 + 0x18);
    iVar3 = *(int *)(param_2 + 0x1c);
  }
  *param_5 = iVar3;
  switch(*(undefined4 *)(param_2 + 0x14)) {
  case 0:
    *param_3 = 1;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xd:
    *param_3 = 2;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    *param_3 = 3;
    break;
  case 0xe:
    *param_3 = 4;
    *param_8 = 4;
    goto LAB_0061678f;
  case 0xf:
    *param_3 = 5;
    break;
  case 0x10:
    *param_3 = 6;
    break;
  case 0x11:
    *param_3 = 7;
    break;
  case 0x12:
    *param_3 = 8;
    break;
  case 0x13:
    *param_3 = 9;
    break;
  case 0x14:
    *param_3 = 10;
    goto LAB_00616755;
  case 0x15:
    *param_3 = 0xb;
    goto LAB_00616755;
  case 0x16:
    *param_3 = 0xc;
    goto LAB_00616755;
  case 0x17:
    *param_3 = 0xd;
    goto LAB_00616755;
  case 0x18:
    *param_3 = 0xe;
    goto LAB_00616755;
  case 0x19:
    *param_3 = 0xf;
    break;
  case 0x1a:
    *param_3 = 0x10;
    break;
  case 0x1b:
    *param_3 = 0x11;
    break;
  case 0x1c:
    *param_3 = 0x12;
    break;
  case 0x1d:
    *param_3 = &DAT_00f30000;
LAB_00616755:
    *param_8 = 0;
    goto LAB_0061678f;
  default:
    pcVar4 = "ID3DXEffectCompiler: Unexpected component type";
LAB_00616624:
    FUN_005fb3c6(param_1 + 0x28,0,0,pcVar4);
    return -0x7fffbffb;
  }
  *param_8 = 4;
LAB_0061678f:
  *param_8 = *param_4 * *param_5 * *param_8;
  return 0;
}

