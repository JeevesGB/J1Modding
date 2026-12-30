// FUN_00625adc at 00625adc

int __thiscall FUN_00625adc(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  piVar1 = param_3;
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  if ((param_3 != (int *)0x0) && (param_3[1] != 0xd)) {
    return 0;
  }
  if (param_4 == (int *)0x0) {
    if (param_3 != (int *)0x0) goto LAB_00625b1b;
    param_3 = (int *)(param_1 + 0x20);
  }
  else {
    param_3 = param_4;
    if (param_4[1] != 0xd) {
      return 0;
    }
LAB_00625b1b:
    param_3 = param_3 + 0xc;
  }
  local_8 = param_1;
  iVar2 = FUN_005f890c(0x50);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00648d04(0,param_2,0,0,param_5,param_3);
  }
  if (iVar2 == 0) {
    return 0;
  }
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 4))();
    *(int *)(iVar2 + 0x20) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = 0x15;
  if ((((((param_2 == 0x1c) || (param_2 == 0x1d)) || (param_2 == 0x1e)) ||
       ((param_2 == 0x1f || (param_2 == 0x20)))) || (param_2 == 0x21)) || (param_2 == 0x22)) {
    if (param_2 == 0x1c) {
      piVar4 = (int *)&DAT_00000007;
      param_2 = iVar3;
    }
    else if (param_2 == 0x1d) {
      piVar4 = (int *)&DAT_00000008;
      param_2 = iVar3;
    }
    else if (param_2 == 0x1e) {
      piVar4 = (int *)&DAT_00000009;
      param_2 = iVar3;
    }
    else if (param_2 == 0x1f) {
      piVar4 = (int *)&DAT_0000000a;
      param_2 = iVar3;
    }
    else if (param_2 == 0x20) {
      piVar4 = (int *)0xb;
      param_2 = iVar3;
    }
    else if (param_2 == 0x21) {
      piVar4 = (int *)0x2;
      param_2 = 1;
    }
    else {
      piVar4 = param_4;
      if (param_2 == 0x22) {
        piVar4 = (int *)0x3;
        param_2 = 1;
      }
    }
    iVar3 = FUN_00625adc(piVar4,piVar1,param_4,0);
    *(int *)(iVar2 + 0x24) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    *(int *)(iVar2 + 0x1c) = param_2;
  }
  else if (param_4 != (int *)0x0) {
    iVar3 = (**(code **)(*param_4 + 4))();
    *(int *)(iVar2 + 0x24) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  if (*(int *)(iVar2 + 0x20) != 0) {
    local_18 = *(int **)(*(int *)(iVar2 + 0x20) + 0x10);
    local_14 = local_18;
  }
  if ((((param_2 != 0) && (param_2 != 1)) &&
      ((param_2 != 0x14 && (((param_2 != 0x15 && (param_2 != 0x10)) && (param_2 != 0x11)))))) &&
     (((local_14 == (int *)0x0 || (local_14[1] != 9)) ||
      (iVar3 = FUN_0061e6b8(local_14), iVar3 == 0)))) {
    pcVar7 = "scalar, vector, or matrix expected";
    uVar6 = 0xbce;
    goto LAB_00625edc;
  }
  piVar1 = local_14;
  if (((param_2 != 2) && (param_2 != 3)) && ((param_2 != 0x14 && (param_2 != 0x15)))) {
LAB_00625cdd:
    if (*(int *)(iVar2 + 0x24) != 0) {
      local_10 = *(int **)(*(int *)(iVar2 + 0x24) + 0x10);
      local_c = local_10;
    }
    if ((param_2 == 0x14) || (param_2 == 0x15)) {
      iVar3 = FUN_0062028c(piVar1,local_c,0);
      if (iVar3 == 0) {
        FUN_006205c4(param_3,0,piVar1,local_c,0);
        return 0;
      }
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 4))();
        *(int *)(iVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      local_10 = piVar1;
    }
    else if (param_2 == 0) {
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 4))();
        *(int *)(iVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
    else {
      if (((param_2 != 4) && (param_2 != 5)) &&
         ((param_2 != 6 && (((param_2 != 2 && (param_2 != 3)) && (param_2 != 1)))))) {
        if (((param_2 == 0xc) || (param_2 == 0xd)) ||
           (((param_2 == 0xe || ((param_2 == 0xf || (param_2 == 0x10)))) ||
            ((param_2 == 0x11 || ((param_2 == 0x12 || (param_2 == 0x13)))))))) {
          iVar3 = FUN_006209a5(piVar1,local_c,&local_18,&local_10,(int *)(iVar2 + 0x10));
          if (-1 < iVar3) {
            *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x14) = 0;
            goto LAB_00625e38;
          }
        }
        else {
          iVar3 = FUN_006209a5(piVar1,local_c,&local_18,&local_10,iVar2 + 0x10);
          if (-1 < iVar3) goto LAB_00625e38;
        }
        pcVar7 = "type mismatch";
        uVar6 = 0xbcc;
        goto LAB_00625edc;
      }
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 4))();
        *(int *)(iVar2 + 0x10) = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      FUN_0061e4ff(*(undefined4 *)(iVar2 + 0x10),1);
    }
LAB_00625e38:
    if ((*(int *)(iVar2 + 0x20) != 0) && (piVar1 != local_18)) {
      uVar5 = FUN_0061e7bd(piVar1,local_18);
      if ((int)uVar5 == 0) {
        iVar3 = FUN_00623595(local_18,(int)((ulonglong)uVar5 >> 0x20),0,0);
        if (iVar3 == 0) {
          return 0;
        }
        *(int *)(iVar2 + 0x20) = iVar3;
      }
    }
    if ((*(int *)(iVar2 + 0x24) != 0) && (local_c != local_10)) {
      uVar5 = FUN_0061e7bd(local_c,local_10);
      if ((int)uVar5 == 0) {
        iVar3 = FUN_00623595(local_10,(int)((ulonglong)uVar5 >> 0x20),0,0);
        if (iVar3 == 0) {
          return 0;
        }
        *(int *)(iVar2 + 0x24) = iVar3;
      }
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_0061f16a(iVar2);
    iVar3 = FUN_0061f04c(iVar2);
    if (iVar3 != 0) {
      iVar3 = FUN_0062538e(iVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      return iVar2;
    }
    return iVar2;
  }
  iVar3 = FUN_0061e621(local_14);
  if (iVar3 == 0) {
    uVar5 = FUN_0061efd0(*(undefined4 *)(iVar2 + 0x20));
    if ((int)uVar5 == 0) {
      iVar3 = *(int *)(*(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x10) + 0x10);
      if (((iVar3 == 3) || (iVar3 == 4)) && (iVar3 = FUN_0061e6b8(piVar1), iVar3 == 0)) {
        pcVar7 = "object assignments are not allowed inside functions";
        uVar6 = 0xbf9;
        goto LAB_00625edc;
      }
      goto LAB_00625cdd;
    }
  }
  pcVar7 = "l-value specifies const object";
  uVar6 = 0xbd1;
LAB_00625edc:
  FUN_0061e0cb(local_8,param_3,uVar6,pcVar7);
  return 0;
}

