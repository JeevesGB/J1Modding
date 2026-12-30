// FUN_006a5300 at 006a5300

void FUN_006a5300(int param_1,int param_2,uint *param_3,uint param_4,undefined4 param_5,
                 uint *param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  iVar7 = param_1;
  uVar2 = *param_6;
  iVar3 = *(int *)(param_1 + 0x15c);
  iVar6 = *(int *)(param_1 + 0xf4) * 3;
  do {
    if (param_7 <= uVar2) {
      return;
    }
    uVar2 = *param_3;
    if (uVar2 < param_4) {
      uVar8 = *(int *)(iVar3 + 0x3c) - *(int *)(iVar3 + 0x34);
      if (param_4 - uVar2 <= uVar8) {
        uVar8 = param_4 - uVar2;
      }
      (**(code **)(*(int *)(iVar7 + 0x168) + 4))
                (iVar7,param_2 + uVar2 * 4,iVar3 + 8,*(int *)(iVar3 + 0x34),uVar8);
      if ((*(int *)(iVar3 + 0x30) == *(int *)(iVar7 + 0x20)) &&
         (param_1 = 0, 0 < *(int *)(iVar7 + 0x3c))) {
        iVar10 = *(int *)(iVar7 + 0xf4);
        local_c = (undefined4 *)(iVar3 + 8);
        do {
          iVar9 = 1;
          if (0 < iVar10) {
            local_8 = -1;
            do {
              FUN_00674a60(*local_c,0,*local_c,local_8,1,*(undefined4 *)(iVar7 + 0x1c));
              iVar10 = *(int *)(iVar7 + 0xf4);
              iVar9 = iVar9 + 1;
              local_8 = local_8 + -1;
            } while (iVar9 <= iVar10);
          }
          param_1 = param_1 + 1;
          local_c = local_c + 1;
        } while (param_1 < *(int *)(iVar7 + 0x3c));
      }
      iVar10 = *(int *)(iVar3 + 0x34);
      *param_3 = *param_3 + uVar8;
      *(uint *)(iVar3 + 0x34) = iVar10 + uVar8;
      *(uint *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) - uVar8;
    }
    else {
      if (*(int *)(iVar3 + 0x30) != 0) {
        return;
      }
      if (*(int *)(iVar3 + 0x34) < *(int *)(iVar3 + 0x3c)) {
        param_1 = 0;
        if (0 < *(int *)(iVar7 + 0x3c)) {
          local_10 = (undefined4 *)(iVar3 + 8);
          do {
            iVar10 = *(int *)(iVar3 + 0x3c);
            iVar9 = *(int *)(iVar3 + 0x34);
            uVar4 = *(undefined4 *)(iVar7 + 0x1c);
            uVar5 = *local_10;
            if (iVar9 < iVar10) {
              iVar1 = iVar9 + -1;
              do {
                FUN_00674a60(uVar5,iVar1,uVar5,iVar9,1,uVar4);
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar10);
            }
            param_1 = param_1 + 1;
            local_10 = local_10 + 1;
          } while (param_1 < *(int *)(iVar7 + 0x3c));
        }
        *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar3 + 0x3c);
      }
    }
    if (*(int *)(iVar3 + 0x34) == *(int *)(iVar3 + 0x3c)) {
      (**(code **)(*(int *)(iVar7 + 0x16c) + 4))
                (iVar7,iVar3 + 8,*(undefined4 *)(iVar3 + 0x38),param_5,*param_6);
      iVar10 = *(int *)(iVar3 + 0x38);
      *param_6 = *param_6 + 1;
      iVar9 = *(int *)(iVar7 + 0xf4);
      iVar10 = iVar10 + iVar9;
      *(int *)(iVar3 + 0x38) = iVar10;
      if (iVar6 <= iVar10) {
        *(undefined4 *)(iVar3 + 0x38) = 0;
      }
      if (iVar6 <= *(int *)(iVar3 + 0x34)) {
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
      *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x34) + iVar9;
    }
    uVar2 = *param_6;
  } while( true );
}

