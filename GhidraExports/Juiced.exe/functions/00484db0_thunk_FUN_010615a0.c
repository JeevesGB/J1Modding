// thunk_FUN_010615a0 at 00484db0

char * thunk_FUN_010615a0(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *in_EAX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  iVar5 = 0;
  if (s_CMSCalendar_00714d44[0] == '\0') {
    return in_EAX;
  }
  pcVar4 = s_CMSCalendar_00714d44;
  do {
    if (((*(int *)(pcVar4 + -4) == 0) || (param_2 != 0)) &&
       (in_EAX = (char *)FUN_005cbe06(param_1,pcVar4), in_EAX == (char *)0x0)) {
      in_EAX = (char *)0x0;
      if (*(int *)(pcVar4 + 0x44) == 0) {
LAB_01061610:
        puVar2 = (undefined4 *)(&DAT_00714d64)[iVar5 * 0x13];
        if (puVar2 == (undefined4 *)0x0) {
          iVar3 = *(int *)(param_1 + 0x40);
          if (*(int *)(iVar3 + 0xbc) == 0) {
            in_EAX = s_CMSCalendarHelp_00714d68 + iVar5 * 0x4c;
            *(undefined4 *)(iVar3 + 0xbc) = 5;
            iVar3 = iVar3 - (int)in_EAX;
            do {
              cVar1 = *in_EAX;
              in_EAX[iVar3 + 0xc0] = cVar1;
              in_EAX = in_EAX + 1;
            } while (cVar1 != '\0');
          }
          (&DAT_00714d40)[iVar5 * 0x13] = 1;
          return in_EAX;
        }
        iVar3 = puVar2[2];
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        if (iVar3 != *(int *)(DAT_01056d38 + 0x1889d4)) {
          uVar6 = 0;
          uVar7 = 0;
          if (iVar3 != *(int *)(DAT_01056d38 + 0x1889d4)) {
            uVar8 = 0;
            FUN_00429820(*puVar2,puVar2[1]);
            pcVar4 = (char *)FUN_005a7f40(0,uVar6,uVar7,iVar3,uVar8,uVar9,uVar10,uVar11,uVar12,
                                          uVar13,uVar14);
            FUN_007af270(&DAT_010563f8,iVar5 * 0x4c);
            return pcVar4;
          }
                    /* WARNING: Subroutine does not return */
          __break();
        }
                    /* WARNING: Subroutine does not return */
        __break();
      }
      in_EAX = (char *)0xc;
      do {
        if (*(int *)(*(int *)(in_EAX + *(int *)(SUB_0075dc74 + 0x80)) + 0x60) != 0)
        goto LAB_01061610;
        in_EAX = in_EAX + 4;
      } while ((int)in_EAX < 0x2c);
    }
    pcVar4 = pcVar4 + 0x4c;
    iVar5 = iVar5 + 1;
    if (*pcVar4 == '\0') {
      return in_EAX;
    }
  } while( true );
}

