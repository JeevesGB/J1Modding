// FUN_005ff5be at 005ff5be

int __thiscall FUN_005ff5be(int *param_1,int param_2,uint param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_14 [4];
  int local_10;
  int local_8;
  
  if ((param_3 & 0xffffff3c) != 0) {
    return -0x7789f794;
  }
  if (param_5 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  *param_5 = 0;
  FUN_004eead0(param_1[0x16]);
  if (param_1[0x1e] != 0) {
    FUN_005fe389(1);
  }
  DAT_00726560 = param_1;
  param_1[0xe] = -1;
  *param_1 = param_2 + 0x18;
  param_1[0xf] = param_3;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_005f76b9(&local_8,0);
  if (local_8 == 0) {
    FUN_005f76e8(param_1 + 0x1b,param_1 + 0x1c);
  }
  iVar2 = FUN_005f7675(2);
  if (iVar2 < 0) {
    return iVar2;
  }
  FUN_005fe3aa();
  if ((param_1[4] == 9) && (iVar2 = FUN_005dcf6f(param_1[6],1,local_14), -1 < iVar2)) {
    param_1[4] = 0;
    param_1[6] = local_10;
  }
  if (param_1[4] != 0) {
    pcVar6 = "shader version expected";
    uVar5 = 0x7d1;
LAB_005ff6b6:
    FUN_005fb3c6(*param_1,param_1 + 4,uVar5,pcVar6);
    goto LAB_005ff6c4;
  }
  if (param_1[6] == -0x1ff00) {
    FUN_005fb49d(*param_1,param_1 + 4,0x7df,"vs_1_0 is no longer supported; using vs_1_1");
    param_1[6] = -0x1feff;
  }
  if (param_1[6] == -0xff00) {
    FUN_005fb49d(*param_1,param_1 + 4,0x7df,"ps_1_0 is no longer supported; using ps_1_1");
    param_1[6] = -0xfeff;
  }
  if (param_1[6] == -0xfdfe) {
    param_1[6] = -0xfdff;
  }
  if ((((param_3 & 0x40) != 0) && ((param_1[6] & 0xffff0000U) == 0xfffe0000)) ||
     (((param_3 & 0x80) != 0 && ((param_1[6] & 0xffff0000U) == 0xffff0000)))) {
    param_1[0xf] = param_1[0xf] | 1;
  }
  uVar1 = param_1[6];
  if (uVar1 < 0xffff0103) {
    if (uVar1 == 0xffff0102) {
      param_1[0xe] = 7;
    }
    else if (uVar1 == 0xfffe0101) {
      param_1[0xe] = 0;
    }
    else if (uVar1 == 0xfffe0200) {
      param_1[0xe] = 1;
    }
    else if (uVar1 == 0xfffe0201) {
      param_1[0xe] = 2;
    }
    else if (uVar1 == 0xfffe02ff) {
      param_1[0xe] = 3;
    }
    else if (uVar1 == 0xfffe0300) {
      param_1[0xe] = 4;
    }
    else if (uVar1 == 0xfffe03ff) {
      param_1[0xe] = 5;
    }
    else {
      if (uVar1 != 0xffff0101) goto LAB_005ff829;
      param_1[0xe] = 6;
    }
  }
  else if (uVar1 == 0xffff0103) {
    param_1[0xe] = 8;
  }
  else if (uVar1 == 0xffff0104) {
    param_1[0xe] = 9;
  }
  else if (uVar1 == 0xffff0200) {
    param_1[0xe] = 10;
  }
  else if (uVar1 == 0xffff0201) {
    param_1[0xe] = 0xb;
  }
  else if (uVar1 == 0xffff02ff) {
    param_1[0xe] = 0xc;
  }
  else if (uVar1 == 0xffff0300) {
    param_1[0xe] = 0xd;
  }
  else {
    if (uVar1 != 0xffff03ff) {
LAB_005ff829:
      pcVar6 = "unrecognized shader version";
      uVar5 = 0x7d2;
      goto LAB_005ff6b6;
    }
    param_1[0xe] = 0xe;
  }
  if (param_4 != 0) {
    param_1[0xf] = param_1[0xf] | 2;
    iVar2 = FUN_0040a019();
    return iVar2;
  }
  if (((*(byte *)(param_1 + 0xf) & 2) == 0) &&
     (((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
       (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)) &&
      (pFVar3 = GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"), pFVar3 != (FARPROC)0x0))))
  {
    piVar4 = (int *)(*pFVar3)();
    param_1[2] = (int)piVar4;
    if ((piVar4 == (int *)0x0) ||
       (iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,FUN_005fc458,param_1,0), -1 < iVar2))
    goto LAB_005ff95b;
  }
  else {
LAB_005ff95b:
    iVar2 = FUN_005fd048(param_1[6]);
    if ((-1 < iVar2) && (iVar2 = FUN_005fcf62(param_1 + 4), -1 < iVar2)) {
      if (param_1[0x13] == 0) {
        iVar2 = FUN_005fefd7();
        if (iVar2 != 0) {
          param_1[0x13] = 1;
        }
        if (param_1[0x13] == 0) {
          if (param_1[0x1b] != 0) {
            FUN_005f76e8(&param_3,0);
            uVar1 = param_1[0x1b];
            if ((uVar1 < param_3) && (param_3 < param_1[0x1c] + uVar1)) {
              param_1[0x1c] = param_3 - uVar1;
            }
          }
          if (((((param_1[0x1e] == 0) || (iVar2 = FUN_005fd8b4(), -1 < iVar2)) &&
               (((*(byte *)(param_1 + 0xf) & 1) == 0 || (iVar2 = FUN_005fdb4c(), -1 < iVar2)))) &&
              ((iVar2 = FUN_005fd048(0xffff), -1 < iVar2 &&
               (iVar2 = FUN_005fcf62(param_1 + 4), -1 < iVar2)))) &&
             ((piVar4 = (int *)param_1[2], piVar4 == (int *)0x0 ||
              (iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4), -1 < iVar2)))) {
            iVar2 = FUN_005fae89();
            if (iVar2 != 0) goto LAB_005ff6c4;
            iVar2 = FUN_005fde72(param_5);
            if (-1 < iVar2) {
              iVar2 = 0;
              goto LAB_005ffa55;
            }
          }
          goto LAB_005ffa4a;
        }
      }
LAB_005ff6c4:
      iVar2 = -0x7789f4a7;
    }
  }
LAB_005ffa4a:
  param_1[0x13] = 1;
LAB_005ffa55:
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    param_1[2] = 0;
  }
  FUN_005fab8e();
  return iVar2;
}

