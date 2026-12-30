// FUN_0061d7ba at 0061d7ba

int __thiscall FUN_0061d7ba(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = 0;
  local_10 = 0;
  iVar4 = 0;
  iVar2 = FUN_004eea60(0x1c);
  if (iVar2 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0061634f();
  }
  if (local_c != 0) {
    iVar2 = FUN_004eea60(0x1c);
    if (iVar2 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_0061634f();
    }
    if (local_10 != 0) {
      iVar2 = FUN_004eea60(0x38);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0061a23f();
      }
      if (iVar4 != 0) {
        iVar2 = *(int *)(param_2 + 0x14);
        local_18 = 0;
        if (iVar2 != 0) {
          if ((*(int *)(iVar2 + 4) != 3) || (*(int *)(iVar2 + 0x10) != 9)) {
LAB_0061d9ea:
            local_14 = -0x7fffbffb;
            goto LAB_0061d9f6;
          }
          local_18 = *(undefined4 *)(iVar2 + 0x18);
        }
        *(undefined4 *)(iVar4 + 0x24) = 0;
        for (iVar2 = *(int *)(param_2 + 0x1c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
          if (((*(int *)(iVar2 + 4) != 1) || (iVar3 = *(int *)(iVar2 + 8), iVar3 == 0)) ||
             (*(int *)(iVar3 + 4) != 6)) goto LAB_0061d9ea;
          if (*(int *)(iVar3 + 0x10) != 1) {
            pcVar5 = "ID3DXEffectCompiler: There was a problem getting annotations";
            goto LAB_0061d9d7;
          }
          iVar3 = FUN_0061acce(iVar3,local_c,param_4,iVar4 + 0x30);
          if ((iVar3 < 0) && (-1 < local_14)) {
            local_14 = iVar3;
          }
          *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
        }
        piVar1 = (int *)(iVar4 + 0x28);
        *piVar1 = 0;
        iVar2 = *(int *)(param_2 + 0x18);
LAB_0061d91e:
        if (iVar2 != 0) {
          if (((*(int *)(iVar2 + 4) == 1) && (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0)) &&
             (*(int *)(iVar3 + 4) == 6)) {
            if (*(int *)(iVar3 + 0x10) == 4) goto code_r0x0061d8f7;
            pcVar5 = "ID3DXEffectCompiler: Only pass allowed within a technique";
LAB_0061d9d7:
            FUN_005fb3c6(param_1 + 0x28,0,0,pcVar5);
          }
          goto LAB_0061d9ea;
        }
        *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) + *piVar1;
        if (((((-1 < local_14) && (local_14 = FUN_00616482(local_18,&param_4), -1 < local_14)) &&
             (local_14 = FUN_006164d4(param_4,0), -1 < local_14)) &&
            ((local_14 = FUN_006163cb(iVar4 + 0x24,4,0), -1 < local_14 &&
             (local_14 = FUN_006163cb(piVar1,4,0), -1 < local_14)))) &&
           (local_14 = FUN_0061655f(local_c), -1 < local_14)) {
          local_c = 0;
          local_14 = FUN_0061655f(local_10);
          if (-1 < local_14) {
            *(undefined4 *)(iVar4 + 0x20) = local_18;
            *(int *)(iVar4 + 0x34) = *(int *)(param_1 + 0x348);
            *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + 1;
            *(int *)(param_1 + 0x348) = iVar4;
            return local_14;
          }
        }
        goto LAB_0061d9f6;
      }
    }
  }
  local_14 = -0x7ff8fff2;
LAB_0061d9f6:
  if (iVar4 != 0) {
    FUN_0061d6b4(1);
  }
  if (local_c != 0) {
    FUN_006163aa(1);
  }
  if (local_10 != 0) {
    FUN_006163aa(1);
  }
  return local_14;
code_r0x0061d8f7:
  iVar3 = FUN_0061d3e2(iVar3,*piVar1,local_10,param_4,iVar4 + 0x2c);
  if ((iVar3 < 0) && (-1 < local_14)) {
    local_14 = iVar3;
  }
  *piVar1 = *piVar1 + 1;
  iVar2 = *(int *)(iVar2 + 0xc);
  goto LAB_0061d91e;
}

