// thunk_FUN_01063160 at 004b8bd0

void thunk_FUN_01063160(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  uint uVar5;
  bool bVar6;
  int iStack_8;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  unaff_ESI[6] = -1;
  unaff_ESI[5] = -1;
  unaff_ESI[0x1f] = -1;
  unaff_ESI[0x1e] = -1;
  unaff_ESI[0x38] = -1;
  unaff_ESI[0x37] = -1;
  unaff_ESI[0x51] = -1;
  unaff_ESI[0x50] = -1;
  unaff_ESI[0x6a] = -1;
  unaff_ESI[0x69] = -1;
  unaff_ESI[0x83] = -1;
  unaff_ESI[0x82] = -1;
  *unaff_ESI = 0;
  iVar2 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  iVar3 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar2;
  uVar5 = 0;
  if (iVar3 != iVar2) {
    iStack_8 = 0;
    iVar4 = DAT_007691b0;
    if (iVar3 == iVar2) goto LAB_01063446;
    do {
      if ((*(int *)(iVar4 + 0xbc + iStack_8) == 0) && (*(int *)(iVar4 + 0xdc + iStack_8) == 0)) {
        unaff_ESI[*unaff_ESI * 0x19 + 0xe] = 0;
        if ((uVar5 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
           (*(int *)(DAT_007691b0 + iStack_8) == -1)) {
          if (*(int *)(DAT_007691b0 + 4 + iStack_8) == 0) {
            unaff_ESI[*unaff_ESI * 0x19 + 0xf] = 1;
            unaff_ESI[*unaff_ESI * 0x19 + 4] = 0;
          }
          else {
            unaff_ESI[*unaff_ESI * 0x19 + 0xf] = 0;
            unaff_ESI[*unaff_ESI * 0x19 + 4] = 0;
          }
        }
        else {
          unaff_ESI[*unaff_ESI * 0x19 + 0xf] = 0;
          if (uVar5 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
            iVar2 = *(int *)(DAT_007691b0 + 4 + iStack_8);
          }
          else {
            iVar2 = 0;
          }
          unaff_ESI[*unaff_ESI * 0x19 + 4] = iVar2 + 1;
        }
        unaff_ESI[*unaff_ESI * 0x19 + 3] = *unaff_ESI;
        if (uVar5 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
          iVar2 = DAT_007691b0 + 0xbc + iStack_8;
        }
        else {
          iVar2 = 0;
        }
        bVar6 = DAT_0075df64 == 0;
        unaff_ESI[*unaff_ESI * 0x19 + 0xc] = *(int *)(iVar2 + 8);
        unaff_ESI[*unaff_ESI * 0x19 + 7] = 0;
        unaff_ESI[*unaff_ESI * 0x19 + 0xd] = 0;
        unaff_ESI[*unaff_ESI * 0x19 + 0x10] = 0;
        unaff_ESI[*unaff_ESI * 0x19 + 0x11] = 0;
        if ((bVar6) || (DAT_0075df68 != 1)) {
          unaff_ESI[*unaff_ESI * 0x19 + 5] = 0;
          unaff_ESI[*unaff_ESI * 0x19 + 6] = 0;
        }
        else {
          if (uVar5 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
            iVar2 = *(int *)(DAT_007691b0 + 4 + iStack_8);
          }
          else {
            iVar2 = 0;
          }
          unaff_ESI[*unaff_ESI * 0x19 + 5] = *(int *)(iVar1 + 0x5f4 + iVar2 * 4);
          if (uVar5 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
            iVar2 = *(int *)(DAT_007691b0 + 4 + iStack_8);
          }
          else {
            iVar2 = 0;
          }
          unaff_ESI[*unaff_ESI * 0x19 + 6] = *(int *)(iVar1 + 0x600 + iVar2 * 4);
        }
        iVar2 = *unaff_ESI;
        if ((undefined2 *)unaff_ESI[iVar2 * 0x19 + 8] != (undefined2 *)unaff_ESI[iVar2 * 0x19 + 9])
        {
          *(undefined2 *)unaff_ESI[iVar2 * 0x19 + 8] = 0;
          (unaff_ESI + iVar2 * 0x19 + 8)[1] = unaff_ESI[iVar2 * 0x19 + 8];
        }
        FUN_0040abc0();
        *unaff_ESI = *unaff_ESI + 1;
        iVar4 = DAT_007691b0;
      }
LAB_01063446:
      iStack_8 = iStack_8 + 0x208;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((DAT_007691b4 - iVar4) / 0x208));
  }
  unaff_ESI[0xd9] = 0;
  unaff_ESI[0x9c] = 0x3f800000;
  unaff_ESI[0xa1] = 0x3f800000;
  unaff_ESI[0xa6] = 0x3f800000;
  unaff_ESI[0xab] = 0x3f800000;
  unaff_ESI[0xb0] = 0x3f800000;
  unaff_ESI[0xb5] = 0x3f800000;
  unaff_ESI[0xba] = 0x3f800000;
  unaff_ESI[0xbf] = 0x3f800000;
  unaff_ESI[0xc4] = 0x3f800000;
  unaff_ESI[199] = 0;
  unaff_ESI[0x9d] = 0;
  unaff_ESI[0x9a] = 0;
  unaff_ESI[0x9e] = 0;
  unaff_ESI[0x9b] = 0;
  unaff_ESI[200] = 0;
  unaff_ESI[0xa2] = 0;
  unaff_ESI[0x9f] = 0;
  unaff_ESI[0xa3] = 0;
  unaff_ESI[0xa0] = 0;
  unaff_ESI[0xc9] = 0;
  unaff_ESI[0xa7] = 0;
  unaff_ESI[0xa4] = 0;
  unaff_ESI[0xa8] = 0;
  unaff_ESI[0xa5] = 0;
  unaff_ESI[0xca] = 0;
  unaff_ESI[0xac] = 0;
  unaff_ESI[0xa9] = 0;
  unaff_ESI[0xad] = 0;
  unaff_ESI[0xaa] = 0;
  unaff_ESI[0xcb] = 0;
  unaff_ESI[0xb1] = 0;
  unaff_ESI[0xae] = 0;
  unaff_ESI[0xb2] = 0;
  unaff_ESI[0xaf] = 0;
  unaff_ESI[0xcc] = 0;
  unaff_ESI[0xb6] = 0;
  unaff_ESI[0xb3] = 0;
  unaff_ESI[0xb7] = 0;
  unaff_ESI[0xb4] = 0;
  unaff_ESI[0xcd] = 0;
  unaff_ESI[0xbb] = 0;
  unaff_ESI[0xb8] = 0;
  unaff_ESI[0xbc] = 0;
  unaff_ESI[0xb9] = 0;
  unaff_ESI[0xce] = 0;
  unaff_ESI[0xc0] = 0;
  unaff_ESI[0xbd] = 0;
  unaff_ESI[0xc1] = 0;
  unaff_ESI[0xbe] = 0;
  unaff_ESI[0xcf] = 0;
  unaff_ESI[0xc5] = 0;
  unaff_ESI[0xc2] = 0;
  unaff_ESI[0xc6] = 0;
  unaff_ESI[0xc3] = 0;
  unaff_ESI[0xd0] = -1;
  unaff_ESI[0xd1] = -1;
  unaff_ESI[0xd2] = -1;
  unaff_ESI[0xd3] = -1;
  unaff_ESI[0xd4] = -1;
  unaff_ESI[0xd5] = -1;
  unaff_ESI[0xda] = -1;
  unaff_ESI[0xdb] = -1;
  FUN_004bdc00();
  unaff_ESI[0xdc] = 0;
  unaff_ESI[0xdd] = 0;
  return;
}

