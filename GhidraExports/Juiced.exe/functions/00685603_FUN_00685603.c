// FUN_00685603 at 00685603

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_00685603(int *param_1,ushort *param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint local_20c;
  undefined1 local_208 [512];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar5 = *(int *)(param_2 + 0x34);
  local_20c = 0;
  if (iVar5 == 0) {
    *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) | 0x40;
    uVar3 = (**(code **)(*param_1 + 0x50))(0,0);
    *(undefined4 *)(param_2 + 0x36) = uVar3;
    return 0;
  }
  psVar1 = *(short **)(iVar5 + 0x18);
  if (param_1[0x56] != 0) {
    psVar4 = psVar1;
    do {
      sVar2 = *psVar4;
      psVar4 = (short *)((int)psVar4 + 1);
    } while ((char)sVar2 != '\0');
    if ((2 < (uint)((int)psVar4 - (int)((int)psVar1 + 1))) && (*psVar1 == 0x5f72)) {
      uVar6 = *(uint *)(param_2 + 0x38);
      if (4 < uVar6) {
        FUN_0064fe96(param_1,iVar5,0x11bf,
                     "multi-register semantics are not allowed in fragments \'%s\'",psVar1);
      }
      local_20c = (uint)(4 < uVar6);
      iVar5 = FUN_005fc30c(psVar1);
      if (iVar5 == 0) {
        uVar6 = FUN_005fdecb(psVar1,param_1[0x74],1);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        iVar5 = param_1[0x74];
        param_1[0x74] = iVar5 + 1;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      uVar3 = (**(code **)(*param_1 + 0x50))(0xffff,iVar5);
      *(undefined4 *)(param_2 + 0x36) = uVar3;
      goto LAB_00685706;
    }
  }
  if (((*(int *)(param_2 + 0x36) == -1) || ((*(byte *)((int)param_2 + 3) & 0x40) == 0)) ||
     (param_3 != 0)) {
    uVar6 = *(uint *)(*(int *)(param_1[4] + *(int *)(param_2 + 2) * 4) + 4);
    if ((*(byte *)(param_1 + 0x1c) & 0x40) == 0) {
      if (((uVar6 & 0x10) != 0) && ((uVar6 & 0x200) == 0)) {
        uVar6 = FUN_0067ad35(param_2,param_1[0x3d],1,&local_20c);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        if ((param_1[10] == 2) &&
           (iVar5 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x36)), iVar5 == 0xb))
        {
          *param_2 = *param_2 | 0x114;
          param_2[0x10] = 0;
          param_2[0x11] = 0;
          param_2[0x12] = 0;
          param_2[0x13] = 0;
          param_2[0x14] = 0;
          param_2[0x15] = 0;
          param_2[0x16] = 0;
          param_2[0x17] = 0x3ff0;
        }
        goto LAB_00685706;
      }
      if ((uVar6 & 0x20) == 0) goto LAB_00685706;
      uVar3 = 1;
      iVar5 = param_1[0x3e];
    }
    else {
      if (((uVar6 & 0x10) != 0) && ((uVar6 & 0x200) == 0)) {
        uVar6 = FUN_0067ad35(param_2,param_1[0x3c],2,&local_20c);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        if ((*(int *)(param_2 + 0x36) != 10) || (*(int *)(param_2 + 8) != 0)) goto LAB_00685706;
        puVar7 = (undefined1 *)FUN_0064b355(param_2);
        pcVar8 = "Invalid %s semantics - POSITIONT0";
        goto LAB_0068575c;
      }
      if ((uVar6 & 0x20) == 0) goto LAB_00685706;
      uVar3 = 2;
      iVar5 = param_1[0x3d];
    }
    uVar6 = FUN_0067ad35(param_2,iVar5,uVar3,&local_20c);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
  }
  else {
    FUN_0064b4e3(param_2,local_208,0x200);
    puVar7 = local_208;
    pcVar8 = "invalid %s";
LAB_0068575c:
    FUN_0064fe96(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,pcVar8,puVar7);
    local_20c = 1;
  }
LAB_00685706:
  return -(uint)(local_20c != 0) & 0x80004005;
}

