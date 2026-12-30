// FUN_00501cd0 at 00501cd0

int * __thiscall FUN_00501cd0(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 *in_EAX;
  int iVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int local_8 [2];
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_3 == *(int *)(iVar2 + 8)) {
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = FUN_00501ae0(*in_EAX);
      if (iVar2 < 0) {
        FUN_00501f50(param_2,param_3,0);
        return param_2;
      }
      iVar2 = FUN_00501ae0(*(undefined4 *)(param_3 + 0x10));
      if (-1 < iVar2) goto LAB_00501f1b;
      FUN_00501a80();
      if (param_3 == *(int *)(param_1 + 4)) {
        FUN_00501f50(param_2,0,param_3);
        return param_2;
      }
      cVar1 = FUN_00501ac0();
      if (cVar1 != '\0') {
        if (*(int *)(param_3 + 0xc) != 0) {
          FUN_00501f50(param_2,param_3,0);
          return param_2;
        }
LAB_00501ee3:
        FUN_00501f50(param_2,0,param_3);
        return param_2;
      }
    }
  }
  else {
    if (param_3 != iVar2) {
      FUN_00518ba0();
      iVar2 = FUN_00501ae0(*in_EAX);
      bVar5 = iVar2 < 0;
      if ((bVar5) && (iVar2 = FUN_00501ae0(*(undefined4 *)(param_3 + 0x10)), iVar2 < 0)) {
        if (*(int *)(param_3 + 0xc) != 0) {
          FUN_00501f50(param_2,param_3,0);
          return param_2;
        }
        FUN_00501f50(param_2,0,param_3);
        return param_2;
      }
      local_8[0] = param_3;
      FUN_00501a80();
      bVar4 = !bVar5;
      if (!bVar5) {
        iVar2 = FUN_00501ae0(*(undefined4 *)(param_3 + 0x10));
        bVar4 = iVar2 < 0;
        if (!bVar4) goto LAB_00501f1b;
        if ((local_8[0] == *(int *)(param_1 + 4)) || (cVar1 = FUN_00501ac0(), cVar1 != '\0')) {
          if (*(int *)(param_3 + 0xc) != 0) {
            FUN_00501f50(param_2,local_8[0],0);
            return param_2;
          }
          goto LAB_00501ee3;
        }
      }
      if (bVar5 != bVar4) {
        piVar3 = (int *)FUN_00501ff0(param_1,local_8,in_EAX);
        *param_2 = *piVar3;
        return param_2;
      }
LAB_00501f1b:
      *param_2 = param_3;
      return param_2;
    }
    iVar2 = FUN_00501ae0(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x10));
    if (iVar2 < 0) {
      FUN_00501f50(param_2,0,param_3);
      return param_2;
    }
  }
  piVar3 = (int *)FUN_00501ff0(param_1,local_8,in_EAX);
  *param_2 = *piVar3;
  return param_2;
}

