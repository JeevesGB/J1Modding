// FUN_0057b180 at 0057b180

int FUN_0057b180(int *param_1,int *param_2)

{
  int *piVar1;
  void *_Dst;
  int *piVar2;
  int iVar3;
  __time32_t _Var4;
  int *piVar5;
  int iVar6;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c [2];
  undefined4 local_4;
  
  piVar2 = param_2;
  local_10 = *param_1;
  if ((param_2[0xc] != 0) &&
     ((iVar3 = FUN_00573490(param_2[2],param_2 + 10,&param_2,1,&DAT_006faf84), param_2 != (int *)0x0
      || (iVar3 != 0)))) {
    *piVar2 = 0x6a;
    return 0;
  }
  if (piVar2[0xc] == 0) {
    iVar3 = FUN_0057b0e0();
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*piVar2 == 0x6a) {
      return 0;
    }
  }
  iVar3 = FUN_00573330(param_1,piVar2[2],piVar2 + 6,&local_18,&param_2);
  if (iVar3 == 0) {
    if (0 < local_18) {
      _Var4 = FID_conflict___time32((__time32_t *)0x0);
      piVar2[4] = _Var4 + 300;
    }
    while (iVar3 = FUN_00573570(&local_18,&local_14,local_c), iVar3 == 0) {
      if (local_18 == 0) {
        if (param_2 == (int *)0x0) goto LAB_0057b3a2;
        goto LAB_0057b39b;
      }
      switch(local_14) {
      case 1:
        iVar3 = *(int *)(local_10 + 0x1d8);
        local_4 = *(undefined4 *)(local_10 + 0x1dc);
        if (iVar3 != 0) {
          piVar5 = _malloc(0xc);
          if (piVar5 == (int *)0x0) {
            FUN_00579ca0();
            return 1;
          }
          *piVar5 = piVar2[3];
          iVar6 = FUN_00568b40();
          piVar5[2] = iVar6;
          _Var4 = FID_conflict___time32((__time32_t *)0x0);
          piVar5[1] = _Var4;
          iVar3 = FUN_0057be00(iVar3,local_4,piVar5,0,2);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        break;
      case 0x66:
        FUN_00575760(0x67,&DAT_006eff80);
        break;
      case 0x67:
        FUN_00578a70(piVar2[3],piVar2);
        break;
      case 200:
      case 0xc9:
      case 0xca:
      case 0xcb:
      case 0xcc:
      case 0xcd:
      case 0xce:
      case 0xcf:
      case 0xd0:
        FUN_00578bd0(piVar2,local_14,local_18,local_c[0]);
      }
      piVar5 = piVar2 + 6;
      if (((piVar5 != (int *)0x0) && (_Dst = (void *)*piVar5, _Dst != (void *)0x0)) &&
         (iVar3 = piVar2[9], iVar3 != 0)) {
        piVar1 = piVar2 + 8;
        *piVar1 = *piVar1 - iVar3;
        if (*piVar1 != 0) {
          _memmove(_Dst,(void *)(iVar3 + (int)_Dst),piVar2[8]);
        }
        *(undefined1 *)(piVar2[8] + *piVar5) = 0;
        piVar2[9] = 0;
      }
    }
  }
  else {
LAB_0057b39b:
    *piVar2 = 0x6a;
LAB_0057b3a2:
    iVar3 = 0;
  }
  return iVar3;
}

