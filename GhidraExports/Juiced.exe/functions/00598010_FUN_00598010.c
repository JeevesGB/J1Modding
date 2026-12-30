// FUN_00598010 at 00598010

uint FUN_00598010(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  int in_EAX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *unaff_ESI;
  undefined4 uStack_18;
  undefined4 local_14;
  uint local_10;
  int iStack_8;
  int iStack_4;
  
  uVar7 = local_14;
  local_14._0_2_ = ((ushort)((uint)local_14 >> 8) ^ 0x7c) << 8;
  local_14._2_1_ = SUB41(uVar7,2);
  local_14._3_1_ = SUB41(uVar7,3);
  uVar7 = CONCAT13(local_14._3_1_,CONCAT12(local_14._2_1_,(short)local_14));
  local_10 = *(uint *)(param_1 + 4) ^ 0x5a83c021;
  local_14 = CONCAT31((uint3)((uint)uVar7 >> 8) ^ 0xf6cf00,0xd9);
  (**(code **)(*unaff_ESI + 0x30))();
  iVar9 = unaff_ESI[0x2e] - unaff_ESI[0x2d];
  uVar8 = iVar9 * 0x2aaaaaab;
  uVar10 = 0;
  bVar6 = false;
  if (iVar9 / 0xc + (iVar9 >> 0x1f) != iVar9 >> 0x1f) {
    iVar9 = 0;
    do {
      if (bVar6) {
        return uVar8;
      }
      piVar1 = (int *)(iVar9 + unaff_ESI[0x2d]);
      iVar4 = piVar1[1];
      if (iVar4 == -1) {
        if (in_EAX == -1) {
LAB_00598130:
          if (*piVar1 == *(int *)(iStack_8 + 4)) {
            bVar6 = true;
          }
        }
      }
      else if (in_EAX != -1) {
        iVar2 = DAT_0079d29c + iVar4 * 0x18;
        iVar3 = DAT_0079d29c + in_EAX * 0x18;
        if ((((*(int *)(DAT_0079d29c + 0x14 + iVar4 * 0x18) != 0) && (*(int *)(iVar3 + 0x14) != 0))
            && (*(int *)(iVar2 + 8) == *(int *)(iVar3 + 8))) &&
           (*(short *)(iVar2 + 6) == *(short *)(iVar3 + 6))) goto LAB_00598130;
      }
      iVar9 = iVar9 + 0xc;
      uVar8 = (unaff_ESI[0x2e] - unaff_ESI[0x2d]) / 0xc;
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar8);
    if (bVar6) {
      return uVar8;
    }
  }
  uStack_18 = *(undefined4 *)(iStack_8 + 4);
  if (in_EAX != -1) {
    piVar1 = (int *)(DAT_0079d29c + in_EAX * 0x18);
    *piVar1 = *piVar1 + 1;
  }
  puVar5 = (undefined4 *)unaff_ESI[0x2e];
  local_10 = 0;
  if (puVar5 == (undefined4 *)unaff_ESI[0x30]) {
    FUN_00599960(puVar5,&uStack_18,1,1);
  }
  else {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = uStack_18;
      puVar5[1] = in_EAX;
      puVar5[2] = 0;
    }
    unaff_ESI[0x2e] = unaff_ESI[0x2e] + 0xc;
  }
  uVar8 = FUN_00598270(iStack_8 + 8,iStack_4 + -0xb,in_EAX);
  return uVar8;
}

