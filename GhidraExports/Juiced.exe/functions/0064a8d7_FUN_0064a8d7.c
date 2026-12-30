// FUN_0064a8d7 at 0064a8d7

undefined4 __thiscall FUN_0064a8d7(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  uVar2 = param_2 & 0xfffff;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = param_4;
  if (param_5 == 0) {
    uVar5 = param_2 & 0xf0000000;
    if (uVar5 == 0) {
      param_3 = 0;
      param_4 = 0;
      goto LAB_0064aa79;
    }
    uVar1 = uVar2;
    if (uVar5 == 0x10000000) {
LAB_0064aa4f:
      param_3 = uVar1;
      param_4 = uVar2;
    }
    else {
      if (uVar5 == 0x20000000) {
        uVar1 = uVar2 * 2;
        goto LAB_0064aa4f;
      }
      if (uVar5 == 0x30000000) {
        uVar1 = uVar2 * 3;
        goto LAB_0064aa4f;
      }
      if (uVar5 == 0x40000000) {
        uVar1 = uVar2 << 2;
        goto LAB_0064aa4f;
      }
      if (uVar5 == 0x50000000) {
        param_2 = param_2 & 0xfff00000;
        if (param_2 != 0x50000000) {
          if (param_2 != 0x50100000) {
            if (param_2 == 0x50200000) goto LAB_0064aa5f;
            if (param_2 != 0x50300000) goto LAB_0064aa79;
          }
          goto LAB_0064aa4f;
        }
        param_3 = uVar2 * 2;
        uVar2 = param_3;
        if (param_4 == 0xffffffff) {
LAB_0064aa5f:
          param_3 = uVar2;
          param_4 = 1;
        }
      }
      else if (uVar5 == 0x60000000) {
        param_2 = param_2 & 0xfff00000;
        if (param_2 < 0x60a00001) {
          if (param_2 != 0x60a00000) {
            if (param_2 < 0x60500001) {
              if ((param_2 == 0x60500000) || (param_2 == 0x60000000)) {
                param_3 = 4;
                param_4 = param_3;
                goto LAB_0064aa79;
              }
              if (((param_2 != 0x60100000) && (param_2 != 0x60200000)) && (param_2 != 0x60300000)) {
                bVar7 = param_2 == 0x60400000;
                goto LAB_0064a999;
              }
            }
            else if (((param_2 != 0x60600000) && (param_2 != 0x60700000)) && (param_2 != 0x60800000)
                    ) {
              bVar7 = param_2 == 0x60900000;
LAB_0064a999:
              if (!bVar7) goto LAB_0064aa79;
            }
            goto LAB_0064a99f;
          }
LAB_0064a9cd:
          param_3 = 6;
        }
        else {
          if (param_2 < 0x60f00001) {
            if (param_2 == 0x60f00000) goto LAB_0064a9cd;
            if (param_2 == 0x60b00000) goto LAB_0064aa1f;
            if ((param_2 != 0x60c00000) && (param_2 != 0x60d00000)) {
              bVar7 = param_2 == 0x60e00000;
              goto LAB_0064a999;
            }
          }
          else {
            if (param_2 == 0x61000000) {
LAB_0064aa1f:
              param_3 = 0xc;
              goto LAB_0064aa21;
            }
            if ((param_2 != 0x61100000) && (param_2 != 0x61200000)) {
              bVar7 = param_2 == 0x61300000;
              goto LAB_0064a999;
            }
          }
LAB_0064a99f:
          param_3 = 8;
        }
LAB_0064aa21:
        param_4 = 4;
      }
    }
LAB_0064aa79:
    if (param_1[1] == 0xffffffff) {
      param_1[1] = param_3;
    }
    if (param_1[3] == 0xffffffff) {
      param_1[3] = param_4;
    }
    if ((((param_1[1] != param_3) || (param_1[3] != param_4)) || (param_1[1] == 0xffffffff)) ||
       (param_1[3] == 0xffffffff)) {
      return 0x80004005;
    }
  }
  if (param_1[1] < 9) {
    param_1[2] = (uint)(param_1 + 0x10);
LAB_0064aac8:
    if (param_1[3] < 5) {
      param_1[4] = (uint)(param_1 + 0x18);
    }
    else {
      uVar2 = FUN_0064a86f(param_1[3]);
      param_1[4] = uVar2;
      if (uVar2 == 0) goto LAB_0064ab2f;
    }
    puVar6 = (undefined4 *)param_1[2];
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = 0xff;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    puVar6 = (undefined4 *)param_1[4];
    for (uVar2 = param_1[3] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = 0xff;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_0064a86f(param_1[1]);
    param_1[2] = uVar2;
    if (uVar2 != 0) goto LAB_0064aac8;
LAB_0064ab2f:
    uVar3 = 0x8007000e;
  }
  return uVar3;
}

