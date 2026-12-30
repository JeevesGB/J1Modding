// FUN_00617f8e at 00617f8e

undefined4 __thiscall
FUN_00617f8e(int param_1,undefined4 *param_2,undefined1 *param_3,int param_4,int param_5,int param_6
            ,int param_7,undefined4 param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined1 *)param_2[1];
  if (10 < (int)puVar1) {
    if ((int)puVar1 < 0xf) goto LAB_00618262;
    if ((int)puVar1 < 0x11) {
      if ((param_6 == 0) && (param_7 == 0)) {
        if ((puVar1 == param_3) && ((param_4 == 1 && (param_5 == 1)))) {
          return 0;
        }
        if (((param_3 == (undefined1 *)0x2) && (param_4 == 1)) && (param_5 == 1)) {
          return 0;
        }
        uVar5 = *param_2;
        pcVar4 = "ID3DXEffectCompiler: State \'%s\' was assigned an incompatible type";
        goto LAB_0061826a;
      }
    }
    else {
      if (puVar1 == &LAB_00f20000) {
        if (param_3 == (undefined1 *)0x3) {
          if (param_4 != 4) {
LAB_0061820d:
            if (param_4 != 1) goto LAB_00618217;
          }
          if (param_5 == 1) {
            return 0;
          }
        }
        else if ((param_3 == (undefined1 *)0x2) || (param_3 == (undefined1 *)0x1))
        goto LAB_0061820d;
LAB_00618217:
        uVar5 = *param_2;
        pcVar4 = 
        "ID3DXEffectCompiler: State \'%s\' must be assigned a numeric scalar or a 4-float vector";
        goto LAB_0061826a;
      }
      if (puVar1 != &DAT_00f30000) goto LAB_00618262;
      if ((param_6 == 0) && (param_7 == 0)) {
        if ((param_4 == 1) && (param_5 == 1)) {
          if (param_3 == &DAT_00f30000) {
            return 0;
          }
          if (param_3 == (undefined1 *)0x2) {
            return 0;
          }
        }
        uVar5 = *param_2;
        pcVar4 = "ID3DXEffectCompiler: State \'%s\' was not assigned a stateblock type";
        goto LAB_0061826a;
      }
    }
LAB_00618257:
    uVar5 = *param_2;
    pcVar4 = "ID3DXEffectCompiler: State \'%s\' cannot be assigned an array or structure";
    goto LAB_0061826a;
  }
  if (puVar1 == (undefined1 *)0xa) {
    if ((param_6 == 0) && (param_7 == 0)) {
      if ((param_4 == 1) && (param_5 == 1)) {
        if (param_3 == (undefined1 *)0xa) {
          return 0;
        }
        if (param_3 == (undefined1 *)0xb) {
          return 0;
        }
        if (param_3 == (undefined1 *)0xc) {
          return 0;
        }
        if (param_3 == (undefined1 *)0xd) {
          return 0;
        }
        if (param_3 == (undefined1 *)0xe) {
          return 0;
        }
        if (param_3 == (undefined1 *)0x2) {
          return 0;
        }
      }
      uVar5 = *param_2;
      pcVar4 = "ID3DXEffectCompiler: State \'%s\' was not assigned a sampler type";
      goto LAB_0061826a;
    }
    goto LAB_00618257;
  }
  if ((int)puVar1 < 1) {
LAB_00618262:
    uVar5 = *param_2;
    pcVar4 = "ID3DXEffectCompiler: Unexpected value type of state \'%s\' (internal error)";
    goto LAB_0061826a;
  }
  if ((int)puVar1 < 3) goto LAB_006180f9;
  if (puVar1 != (undefined1 *)0x3) {
    if (puVar1 == (undefined1 *)0x5) {
      if ((param_6 == 0) && (param_7 == 0)) {
        if ((param_4 == 1) && (param_5 == 1)) {
          if (param_3 == (undefined1 *)0x5) {
            return 0;
          }
          if (param_3 == (undefined1 *)0x6) {
            return 0;
          }
          if (param_3 == (undefined1 *)0x7) {
            return 0;
          }
          if (param_3 == (undefined1 *)0x8) {
            return 0;
          }
          if (param_3 == (undefined1 *)0x9) {
            return 0;
          }
          if (param_3 == (undefined1 *)0x2) {
            return 0;
          }
        }
        uVar5 = *param_2;
        pcVar4 = "ID3DXEffectCompiler: State \'%s\' was not assigned a texture type";
      }
      else {
        uVar5 = *param_2;
        pcVar4 = "ID3DXEffectCompiler: State \'%s\' cannot be assigned an array or structure";
      }
      goto LAB_0061826a;
    }
    goto LAB_00618262;
  }
  uVar2 = param_2[5];
  if (uVar2 < 0xd000005) {
    if (uVar2 < 0xd000000) {
      if (uVar2 < 0xc000000) goto LAB_0061808b;
      if ((0xc000004 < uVar2) && (uVar2 != 0xc010000)) {
        bVar3 = uVar2 == 0xc020000;
        goto LAB_00618089;
      }
    }
LAB_006180f9:
    if (param_7 != 0) {
      return 0;
    }
  }
  else {
    if (uVar2 == 0xd010000) goto LAB_006180f9;
    bVar3 = uVar2 == 0xd020000;
LAB_00618089:
    if (bVar3) goto LAB_006180f9;
LAB_0061808b:
    if (param_2[2] != 1) goto LAB_006180f9;
    uVar2 = param_2[3];
    if (uVar2 != 1) {
      if ((2 < uVar2) && (uVar2 < 5)) {
        if ((param_5 == 1) &&
           ((((param_4 == 3 || (param_4 == 4)) && (param_6 == 0)) && (param_7 == 0))))
        goto LAB_00618103;
        if (((param_3 != (undefined1 *)0x2) || (param_4 != 1)) || (param_5 != 1)) {
          uVar5 = *param_2;
          pcVar4 = 
          "ID3DXEffectCompiler: State \'%s\' must be assigned a 3-vector or a 4-vector or a uint scalar"
          ;
          goto LAB_0061826a;
        }
      }
      goto LAB_006180f9;
    }
    if (((param_4 != 1) || (param_5 != 1)) || ((param_6 != 0 || (param_7 != 0)))) {
      uVar5 = *param_2;
      pcVar4 = "ID3DXEffectCompiler: State \'%s\' must be assigned a scalar";
      goto LAB_0061826a;
    }
  }
LAB_00618103:
  if (param_3 == (undefined1 *)0x3) {
    return 0;
  }
  if (param_3 == (undefined1 *)0x2) {
    return 0;
  }
  if (param_3 == (undefined1 *)0x1) {
    return 0;
  }
  uVar5 = *param_2;
  pcVar4 = "ID3DXEffectCompiler: State \'%s\' must be assigned a numeric value";
LAB_0061826a:
  FUN_005fb3c6(param_1 + 0x28,param_8,0,pcVar4,uVar5);
  return 0x80004005;
}

