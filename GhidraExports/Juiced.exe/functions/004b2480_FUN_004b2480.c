// FUN_004b2480 at 004b2480

int FUN_004b2480(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *unaff_ESI;
  
  iVar1 = *(int *)(*(int *)(*unaff_ESI + 0x2c) + 0x494);
  iVar4 = -1;
  if (*(int *)(iVar1 + 0xfc) != 0) {
    iVar1 = *(int *)(iVar1 + 0x104);
    if ((iVar1 != unaff_ESI[1]) && ((float)unaff_ESI[0xd] < 0.0)) {
      unaff_ESI[1] = iVar1;
      if (unaff_ESI[0xe] == 0) {
        if (param_2 != 0) {
          iVar2 = thunk_FUN_01061f00();
          if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_2 + 0x2c))) {
            uVar3 = _rand();
            switch(uVar3 & 3) {
            case 0:
              iVar4 = 1;
              break;
            case 1:
              iVar4 = 3;
              break;
            case 2:
              iVar4 = 7;
              break;
            case 3:
              iVar4 = 9;
            }
            unaff_ESI[0xd] = DAT_00717a0c;
          }
          iVar2 = thunk_FUN_01061f00();
          if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_2 + 0x2c))) {
            uVar3 = _rand();
            switch(uVar3 & 3) {
            case 0:
            case 1:
              iVar4 = 0;
              unaff_ESI[0xd] = DAT_00717a0c;
              break;
            case 2:
            case 3:
              iVar4 = 6;
            default:
              unaff_ESI[0xd] = DAT_00717a0c;
            }
          }
        }
      }
      else {
        unaff_ESI[0xe] = 0;
      }
    }
    if ((*(int *)(*(int *)(*(int *)(*unaff_ESI + 0x2c) + 0x494) + 0x118) != 0) &&
       (unaff_ESI[3] == 0)) {
      if (iVar1 < *(int *)(*(int *)(*(int *)(param_2 + 0x2c) + 0x494) + 0x104)) {
        uVar3 = _rand();
        iVar4 = (-(uint)((uVar3 & 1) != 0) & 0xfffffffa) + 10;
      }
      else {
        uVar3 = _rand();
        iVar4 = (-(uint)((uVar3 & 1) != 0) & 0xfffffffa) + 0xb;
      }
      unaff_ESI[3] = 1;
    }
  }
  unaff_ESI[0xd] = (int)((float)unaff_ESI[0xd] - param_1);
  return iVar4;
}

