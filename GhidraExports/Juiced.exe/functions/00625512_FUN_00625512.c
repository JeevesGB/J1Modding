// FUN_00625512 at 00625512

int __thiscall FUN_00625512(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  local_14 = 0;
  piVar3 = &local_14;
  local_8 = param_1;
  if (param_3 == 0) {
LAB_006256be:
    local_14 = 0;
  }
  else {
    do {
      if (*(int *)(param_3 + 8) == 0) goto LAB_006256be;
      iVar2 = FUN_005f890c(0x14);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00648421(0,0,"Stmts");
      }
      *piVar3 = iVar2;
      if (iVar2 == 0) goto LAB_006256be;
      iVar2 = FUN_005f890c(0x30);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_006487f5(0,0,0,0);
      }
      if (iVar2 == 0) goto LAB_006256be;
      *(int *)(*piVar3 + 8) = iVar2;
      piVar3 = (int *)(*piVar3 + 0xc);
      local_c = 1;
      local_10 = 0;
      if (param_2 != 0) {
        iVar4 = FUN_006483c9(param_2);
        *(int *)(iVar2 + 0x18) = iVar4;
        if (iVar4 == 0) goto LAB_006256be;
      }
      for (iVar4 = *(int *)(param_3 + 8); *(int *)(iVar4 + 4) != 3; iVar4 = *(int *)(iVar4 + 8)) {
        iVar5 = FUN_005f890c(0x18);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_00648940();
        }
        if (iVar5 == 0) goto LAB_006256be;
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
        *(int *)(iVar2 + 0x18) = iVar5;
        piVar1 = (int *)(iVar5 + 0x14);
        if (*(int *)(iVar4 + 0xc) == 0) {
          local_10 = 0xc00;
LAB_00625613:
          *piVar1 = 1;
        }
        else {
          iVar5 = FUN_006254b9(*(int *)(iVar4 + 0xc),piVar1);
          if (iVar5 < 0) {
            local_10 = 0xbf2;
            goto LAB_00625613;
          }
        }
        local_c = *piVar1 * local_c;
      }
      iVar5 = FUN_006483c9(iVar4);
      *(int *)(iVar2 + 0x14) = iVar5;
      if (iVar5 == 0) goto LAB_006256be;
      if (local_10 == 0xbf2) {
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        pcVar7 = "\'%s\': array dimensions must be literal scalar expressions";
        uVar6 = 0xbf2;
LAB_006256b2:
        FUN_0061e0cb(local_8,iVar4 + 0x10,uVar6,pcVar7,uVar8);
        goto LAB_006256be;
      }
      if (local_10 == 0xc00) {
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        pcVar7 = "\'%s\': array dimensions of type must be explicit";
        uVar6 = 0xc00;
        goto LAB_006256b2;
      }
      if ((local_c == 0) || (0x10000 < local_c)) {
        uVar8 = *(undefined4 *)(iVar4 + 0x18);
        pcVar7 = "\'%s\': array dimension must be between 1 and 65536";
        uVar6 = 0xbf3;
        goto LAB_006256b2;
      }
      iVar2 = FUN_0061f7a5(iVar2,1);
      if (iVar2 < 0) goto LAB_006256be;
      param_3 = *(int *)(param_3 + 0xc);
    } while (param_3 != 0);
  }
  return local_14;
}

