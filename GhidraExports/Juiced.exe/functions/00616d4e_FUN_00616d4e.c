// FUN_00616d4e at 00616d4e

int __thiscall
FUN_00616d4e(int param_1,undefined *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar5 = param_2;
  iVar3 = *(int *)(param_2 + 4);
  local_c = 0;
  local_8 = 5;
  local_10 = 0;
  if (iVar3 == 1) {
    iVar3 = FUN_006163cb(&local_c,4,param_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_006163cb(&local_8,4,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    param_8 = 0;
    puVar6 = puVar5;
    do {
      puVar6 = *(undefined **)(puVar6 + 0xc);
      param_8 = param_8 + 1;
    } while (puVar6 != (undefined *)0x0);
    param_2 = puVar5;
    if ((param_3 == 0) || (param_7 == 0)) {
      iVar3 = FUN_006163cb(&local_10,4,0);
    }
    else {
      iVar3 = FUN_00616482(*(undefined4 *)(param_3 + 8),&param_3);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = FUN_006164d4(param_3,0);
    }
    if (iVar3 < 0) {
      return iVar3;
    }
    if ((param_4 == 0) || (param_7 == 0)) {
      iVar3 = FUN_006163cb(&local_10,4,0);
    }
    else {
      iVar3 = FUN_00616482(param_4,&param_3);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = FUN_006164d4(param_3,0);
    }
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_006163cb(&param_5,4,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_006163cb(&param_8,4,0);
    puVar5 = param_2;
    if (-1 < iVar3) {
      while( true ) {
        if (puVar5 == (undefined *)0x0) {
          return iVar3;
        }
        if (*(int *)(puVar5 + 4) != 1) {
          return -0x7fffbffb;
        }
        iVar3 = *(int *)(puVar5 + 8);
        if (iVar3 == 0) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar3 + 4) != 6) {
          return -0x7fffbffb;
        }
        iVar1 = *(int *)(iVar3 + 0x14);
        if (iVar1 == 0) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar1 + 4) != 3) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar1 + 0x10) != 9) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar1 + 0x18) == 0) break;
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
        iVar2 = *(int *)(iVar3 + 0x2c);
        uVar4 = 0;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 4) != 3) {
            return -0x7fffbffb;
          }
          if (*(int *)(iVar2 + 0x10) != 9) {
            return -0x7fffbffb;
          }
          uVar4 = *(undefined4 *)(iVar2 + 0x18);
        }
        iVar3 = FUN_00616d4e(*(int *)(iVar3 + 0x20),(int *)(iVar1 + 0x10),uVar4,0,param_6,param_7,0,
                             1);
        if (iVar3 < 0) {
          return iVar3;
        }
        puVar5 = *(undefined **)(puVar5 + 0xc);
      }
      return -0x7fffbffb;
    }
    return iVar3;
  }
  if (iVar3 == 8) {
    iVar3 = param_5;
    if (param_5 == 0) {
      iVar3 = 1;
    }
    iVar3 = FUN_00616d4e(*(undefined4 *)(param_2 + 0x10),param_3,param_4,
                         *(int *)(param_2 + 0x14) * iVar3,param_6,param_7,param_8,0);
    return iVar3;
  }
  if (iVar3 != 9) {
    return -0x7fffbffb;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      local_8 = *(undefined4 *)(param_2 + 0x1c);
      local_c = *(undefined4 *)(param_2 + 0x18);
      param_9 = 1;
      goto LAB_00616dea;
    }
    if (iVar3 == 2) {
      local_8 = *(undefined4 *)(param_2 + 0x18);
      local_c = *(undefined4 *)(param_2 + 0x1c);
      param_9 = 2;
      goto LAB_00616dea;
    }
    if (iVar3 != 3) {
      return -0x7fffbffb;
    }
    if (param_9 == 0) {
      param_9 = 4;
      local_8 = 0;
      local_c = 0;
      goto LAB_00616dea;
    }
    pcVar7 = "ID3DXEffectCompiler: Only numeric types are allowed inside structures";
    goto LAB_00616fca;
  }
  local_c = 1;
  param_9 = 0;
  local_8 = 1;
LAB_00616dea:
  switch(*(undefined4 *)(param_2 + 0x14)) {
  case 0:
    param_2 = (undefined *)0x1;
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
    param_2 = (undefined *)0x2;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    param_2 = (undefined *)0x3;
    break;
  case 0xe:
    param_2 = (undefined *)0x4;
    break;
  case 0xf:
    param_2 = (undefined *)0x5;
    goto LAB_00616fbc;
  case 0x10:
    param_2 = (undefined *)0x6;
    goto LAB_00616fbc;
  case 0x11:
    param_2 = (undefined *)0x7;
    goto LAB_00616fbc;
  case 0x12:
    param_2 = (undefined *)0x8;
    goto LAB_00616fbc;
  case 0x13:
    param_2 = (undefined *)0x9;
    goto LAB_00616fbc;
  case 0x14:
    param_2 = (undefined *)0xa;
    break;
  case 0x15:
    param_2 = (undefined *)0xb;
    break;
  case 0x16:
    param_2 = (undefined *)0xc;
    break;
  case 0x17:
    param_2 = (undefined *)0xd;
    break;
  case 0x18:
    param_2 = (undefined *)0xe;
    break;
  case 0x19:
    param_2 = (undefined *)0xf;
    break;
  case 0x1a:
    param_2 = (undefined *)0x10;
    break;
  case 0x1b:
    param_2 = (undefined *)0x11;
    goto LAB_00616fbc;
  case 0x1c:
    param_2 = (undefined *)0x12;
    goto LAB_00616fbc;
  case 0x1d:
    param_2 = &DAT_00f30000;
LAB_00616fbc:
    if (param_5 != 0) {
      pcVar7 = "ID3DXEffectCompiler: Arrays must be either numeric, structure, string or shader";
LAB_00616fca:
      FUN_005fb3c6(param_1 + 0x28,param_3,0,pcVar7);
LAB_00616fdf:
      return -0x7fffbffb;
    }
    break;
  default:
    goto LAB_00616fdf;
  }
  iVar3 = FUN_006163cb(&param_2,4,param_8);
  if ((-1 < iVar3) && (iVar3 = FUN_006163cb(&param_9,4,0), iVar1 = param_7, -1 < iVar3)) {
    if ((param_3 == 0) || (param_7 == 0)) {
      iVar3 = FUN_006163cb(&local_10,4,0);
    }
    else {
      iVar3 = FUN_00616482(*(undefined4 *)(param_3 + 8),&param_3);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = FUN_006164d4(param_3,0);
    }
    if (-1 < iVar3) {
      if ((param_4 == 0) || (iVar1 == 0)) {
        iVar3 = FUN_006163cb(&local_10,4,0);
      }
      else {
        iVar3 = FUN_00616482(param_4,&param_3);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = FUN_006164d4(param_3,0);
      }
      if ((((-1 < iVar3) && (iVar3 = FUN_006163cb(&param_5,4,0), -1 < iVar3)) && (0 < (int)param_2))
         && (((int)param_2 < 4 && (iVar3 = FUN_006163cb(&local_8,4,0), -1 < iVar3)))) {
        iVar3 = FUN_006163cb(&local_c,4,0);
      }
    }
  }
  return iVar3;
}

