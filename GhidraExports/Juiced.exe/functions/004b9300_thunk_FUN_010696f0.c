// thunk_FUN_010696f0 at 004b9300

void thunk_FUN_010696f0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_ESI;
  int *piVar5;
  
  iVar1 = *(int *)(SUB_0075dc74 + 0x8c);
  iVar2 = *(int *)(iVar1 + 0x5120) * 5 + *(int *)(iVar1 + 0x511c);
  *unaff_ESI = *(int *)(iVar1 + 0x28 + iVar2 * 0xd4);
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
  iVar4 = 0;
  if (0 < *unaff_ESI) {
    piVar3 = (int *)(iVar1 + iVar2 * 0xd4 + 0x30);
    piVar5 = unaff_ESI + 9;
    do {
      piVar5[5] = 0;
      if (*piVar3 == 0) {
        piVar5[6] = 0;
        piVar5[-5] = piVar3[1];
      }
      else {
        piVar5[6] = 1;
        piVar5[-5] = 0;
      }
      piVar5[-6] = iVar4;
      piVar5[3] = iVar4;
      piVar5[-2] = 0;
      piVar5[4] = 0;
      piVar5[7] = 0;
      piVar5[8] = 0;
      piVar5[-4] = 0;
      piVar5[-3] = 0;
      if ((piVar3[1] == 0) && (*piVar3 == 0)) {
        piVar5[-4] = 1;
      }
      if ((undefined2 *)piVar5[-1] != (undefined2 *)*piVar5) {
        *(undefined2 *)piVar5[-1] = 0;
        *piVar5 = piVar5[-1];
      }
      FUN_0040abc0();
      piVar3 = piVar3 + 5;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 0x19;
    } while (iVar4 < *unaff_ESI);
  }
  unaff_ESI[0xd9] = 0;
  unaff_ESI[199] = 0;
  unaff_ESI[0x9d] = 0;
  unaff_ESI[0x9a] = 0;
  unaff_ESI[0x9e] = 0;
  unaff_ESI[0x9b] = 0;
  unaff_ESI[0x9c] = 0x3f800000;
  unaff_ESI[200] = 0;
  unaff_ESI[0xa2] = 0;
  unaff_ESI[0x9f] = 0;
  unaff_ESI[0xa3] = 0;
  unaff_ESI[0xa0] = 0;
  unaff_ESI[0xa1] = 0x3f800000;
  unaff_ESI[0xc9] = 0;
  unaff_ESI[0xa7] = 0;
  unaff_ESI[0xa4] = 0;
  unaff_ESI[0xa8] = 0;
  unaff_ESI[0xa5] = 0;
  unaff_ESI[0xa6] = 0x3f800000;
  unaff_ESI[0xca] = 0;
  unaff_ESI[0xac] = 0;
  unaff_ESI[0xa9] = 0;
  unaff_ESI[0xad] = 0;
  unaff_ESI[0xaa] = 0;
  unaff_ESI[0xab] = 0x3f800000;
  unaff_ESI[0xcb] = 0;
  unaff_ESI[0xb1] = 0;
  unaff_ESI[0xae] = 0;
  unaff_ESI[0xb2] = 0;
  unaff_ESI[0xaf] = 0;
  unaff_ESI[0xb0] = 0x3f800000;
  unaff_ESI[0xcc] = 0;
  unaff_ESI[0xb6] = 0;
  unaff_ESI[0xb3] = 0;
  unaff_ESI[0xb7] = 0;
  unaff_ESI[0xb4] = 0;
  unaff_ESI[0xb5] = 0x3f800000;
  unaff_ESI[0xcd] = 0;
  unaff_ESI[0xbb] = 0;
  unaff_ESI[0xb8] = 0;
  unaff_ESI[0xbc] = 0;
  unaff_ESI[0xb9] = 0;
  unaff_ESI[0xba] = 0x3f800000;
  unaff_ESI[0xce] = 0;
  unaff_ESI[0xc0] = 0;
  unaff_ESI[0xbd] = 0;
  unaff_ESI[0xc1] = 0;
  unaff_ESI[0xbe] = 0;
  unaff_ESI[0xbf] = 0x3f800000;
  unaff_ESI[0xcf] = 0;
  unaff_ESI[0xc5] = 0;
  unaff_ESI[0xc2] = 0;
  unaff_ESI[0xc6] = 0;
  unaff_ESI[0xc3] = 0;
  unaff_ESI[0xc4] = 0x3f800000;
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

