// FUN_00427520 at 00427520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427520(void)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int *unaff_ESI;
  uint uVar8;
  undefined4 local_d8;
  int local_d0 [6];
  float local_b8;
  int iStack_b4;
  undefined1 auStack_5c [16];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if (((float)unaff_ESI[0xe] < (float)unaff_ESI[0xd]) && ((unaff_ESI[0x19] == 0) < 2)) {
    iVar6 = 2 - (uint)(unaff_ESI[0x19] == 0);
    do {
      if (unaff_ESI[0x19] != 0) {
        unaff_ESI[0x19] = 0;
      }
      local_d0[0] = 0;
      local_d0[1] = 0;
      local_d0[2] = 0;
      local_d0[3] = 0;
      local_d0[4] = 0;
      local_d0[5] = 0;
      while( true ) {
        local_b8 = -1.0;
        (**(code **)(*unaff_ESI + 0xc))(&local_b8,0);
        iVar5 = iStack_b4;
        if (local_b8 < 0.0) break;
        if (local_d0[iStack_b4] != 0) goto LAB_0042771c;
        iVar2 = unaff_ESI[iStack_b4 * 0x17 + 0x27];
        local_d0[iStack_b4] = 1;
        unaff_ESI[iVar5 * 4 + 0x135] = iVar2;
        unaff_ESI[iVar5 * 4 + 0x136] = unaff_ESI[iVar5 * 0x17 + 0x28];
        unaff_ESI[iVar5 * 4 + 0x137] = unaff_ESI[iVar5 * 0x17 + 0x29];
        unaff_ESI[iVar5 * 4 + 0x138] = unaff_ESI[iVar5 * 0x17 + 0x2a];
        thunk_FUN_01060a70();
        thunk_FUN_01060a70();
        uVar4 = 2;
        if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 4) {
          uVar4 = (undefined1)unaff_ESI[0x205];
        }
        iVar5 = (**(code **)(*unaff_ESI + 0xc))(auStack_5c,uVar4);
        if (iVar5 == 0) {
          piVar1 = unaff_ESI + local_d0[5] * 4 + 0x14d;
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[2] = 0;
          piVar1[3] = 0;
        }
        else {
          piVar1 = unaff_ESI + local_d0[5] * 4 + 0x14d;
          *piVar1 = iStack_4c;
          piVar1[1] = iStack_48;
          piVar1[2] = iStack_44;
          piVar1[3] = iStack_40;
        }
        unaff_ESI[0xe] = local_d0[4];
        (**(code **)(*unaff_ESI + 4))();
        if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
          iVar5 = (**(code **)(*unaff_ESI + 8))(unaff_ESI + 0x32d,0x18,0);
          if (iVar5 != 0) {
            (**(code **)(*unaff_ESI + 4))();
          }
        }
      }
      unaff_ESI[0x208] = 2;
      unaff_ESI[0x1b] = 1;
      _DAT_0071f9ec = 0x3f800000;
LAB_0042771c:
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar8 = 0;
  if (unaff_ESI[0x15] != 0) {
    pfVar7 = (float *)(unaff_ESI + 0x21);
    do {
      iVar6 = unaff_ESI[0x212];
      if (((int)uVar8 < 0) || (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) >> 2 <= (int)uVar8)) {
        local_d8 = 0;
      }
      else {
        local_d8 = *(undefined4 *)(*(int *)(iVar6 + 8) + uVar8 * 4);
      }
      if (unaff_ESI[0x1b] == 0) {
        fVar3 = ((float)unaff_ESI[0xd] - *pfVar7) / (pfVar7[0x8a] - *pfVar7);
        if ((fVar3 < 0.0) || (fVar3 < 1.0 == (fVar3 == 1.0))) {
          thunk_FUN_01060a70();
        }
        else {
          FUN_00427820(unaff_ESI,uVar8,fVar3);
        }
        thunk_FUN_01060a70();
        FUN_00428140(local_d8,auStack_5c);
      }
      else {
        FUN_00428140(local_d8,pfVar7);
      }
      uVar8 = uVar8 + 1;
      pfVar7 = pfVar7 + 0x17;
    } while (uVar8 < (uint)unaff_ESI[0x15]);
  }
  return;
}

