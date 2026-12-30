// FUN_00465980 at 00465980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00465980(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 0;
  if (0.0 < *(float *)(param_1 + 0x28)) {
    *(float *)(param_1 + 0x28) =
         *(float *)(param_1 + 0x28) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x108);
    }
    *(undefined4 *)(param_1 + 0x20) = uVar3;
    _DAT_00727af0 = (**(code **)(**(int **)(SUB_0075dc74 + 0xa4) + 4))(&DAT_00766fb8);
    iVar4 = param_1;
    if (_DAT_00727af0 == 2) {
      do {
        if ((&DAT_00766fd4)[uVar5] != 0) {
          if ((&DAT_006eca00)[uVar5] == 1) {
            switch(uVar5) {
            case 4:
              FUN_00409510();
              FUN_00429e20();
              FUN_005a7f40(0);
              _DAT_00766fb8 = 0xffffffff;
              _DAT_00766fc4 = 0;
              DAT_00766fbc = 0xffffffff;
              _DAT_00766fc8 = 0;
              _DAT_00767040 = 0xffffffff;
              _DAT_00766fc0 = 1;
              iVar4 = unaff_EBX;
              if (param_1 != 0) {
                FUN_0059ade0();
              }
              break;
            case 8:
              *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x110) = 1;
              break;
            case 0xb:
              *(undefined4 *)(*(int *)(SUB_0075dc74 + 0xa8) + 0x1120) = 1;
            case 0xf:
              _DAT_00766fc0 = 1;
              *(undefined4 *)(iVar4 + 0xc) = 1;
              break;
            case 0x12:
              FUN_00409510();
              FUN_005a7f40(0);
              _DAT_00766fc0 = 1;
              *(undefined4 *)(unaff_EBX + 0xc) = 1;
              iVar4 = unaff_EBX;
            }
          }
          else if (((&DAT_006eca00)[uVar5] == 0) && (uVar5 != 1)) break;
        }
        uVar5 = uVar5 + 1;
        if (0x17 < uVar5) {
          return 1;
        }
      } while( true );
    }
    *(undefined4 *)(iVar4 + 0xc) = 1;
  }
  else if (*(float *)(param_1 + 0x28) < 0.0 != (*(float *)(param_1 + 0x28) == 0.0)) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    iVar4 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar2 = "loadhighscores";
      *(undefined4 *)(iVar4 + 0xbc) = 6;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar4 + -0x6f13e0] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
    return 1;
  }
  return 1;
}

