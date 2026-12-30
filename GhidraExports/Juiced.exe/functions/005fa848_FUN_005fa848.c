// FUN_005fa848 at 005fa848

uint __thiscall FUN_005fa848(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  bool bVar8;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
LAB_005faaae:
  do {
    if (*(int *)(param_1 + 0x48) != 0) {
      uVar1 = 0x80004005;
LAB_005faac1:
      param_2[4] = *(int *)(*(int *)(param_1 + 0x26c) + 0x18);
      param_2[5] = *(int *)(*(int *)(param_1 + 0x26c) + 0x1c);
      *param_2 = 0xd;
      return uVar1;
    }
    if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(*(int *)(param_1 + 0x68) + 8) == 0)) {
      uVar1 = 0;
      goto LAB_005faac1;
    }
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 == 0) {
      uVar1 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),param_2);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    else {
      piVar4 = (int *)(iVar3 + 0x10);
      piVar6 = param_2;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(param_1 + 100) + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      param_2[4] = *(int *)(*(int *)(param_1 + 0x26c) + 0x18);
      param_2[5] = *(int *)(*(int *)(param_1 + 0x26c) + 0x1c);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (*param_2 != 1) {
LAB_005faa03:
      if (*param_2 == 0xd) {
        if (*(int *)(*(int *)(param_1 + 0x268) + 0x38) != 0) {
          FUN_005fb3c6(param_1 + 0x18,param_2,0x5de,"unexpected end of file");
        }
        iVar3 = *(int *)(param_1 + 0x268);
        if (*(int *)(iVar3 + 0x6c) == 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(iVar3 + 0x6c);
        *(undefined4 *)(iVar3 + 0x6c) = 0;
        FUN_005f7354(1);
        *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x268);
        *param_2 = 0xc;
        *(undefined4 *)(param_1 + 0x40) = 1;
        return 0;
      }
      if (((*param_2 != 9) || (iVar3 = FUN_005f8885(param_2[2],&local_c,&local_8), iVar3 == 0)) ||
         (iVar3 = FUN_005f8cb9(param_2,local_c,local_8), iVar3 == 0)) {
        if (*param_2 == 9) {
          iVar3 = 9;
          bVar8 = true;
          pcVar5 = (char *)param_2[2];
          pcVar7 = "__FILE__";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            *param_2 = 10;
            iVar3 = *(int *)(*(int *)(param_1 + 0x26c) + 0x18);
            param_2[2] = iVar3;
            if (iVar3 == 0) {
              param_2[2] = (int)&DAT_006ed8e8;
            }
          }
          else {
            iVar3 = 9;
            bVar8 = true;
            pcVar5 = (char *)param_2[2];
            pcVar7 = "__LINE__";
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar8 = *pcVar5 == *pcVar7;
              pcVar5 = pcVar5 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (bVar8) {
              *param_2 = 2;
              param_2[2] = *(int *)(*(int *)(param_1 + 0x26c) + 0x1c);
            }
          }
        }
        *(uint *)(param_1 + 0x40) = (uint)(*param_2 == 0xc);
        if (*(int *)(param_1 + 0x50) != 0) {
          iVar3 = *(int *)(param_1 + 0x68);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
            if ((*param_2 == 1) && (*(char *)((int)param_2 + 9) == '\0')) {
              if ((char)param_2[2] == '{') {
                *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
              }
              if (((char)param_2[2] == '}') && (*(int *)(*(int *)(param_1 + 0x68) + 8) != 0)) {
                piVar4 = (int *)(*(int *)(param_1 + 0x68) + 8);
                *piVar4 = *piVar4 + -1;
              }
            }
            if (*(int *)(*(int *)(param_1 + 0x68) + 8) == 0) {
              *param_2 = 0xd;
            }
          }
          return 0;
        }
      }
      goto LAB_005faaae;
    }
    iVar3 = 2;
    bVar8 = true;
    pcVar5 = "#";
    piVar4 = param_2 + 2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar5 == (char)*piVar4;
      pcVar5 = pcVar5 + 1;
      piVar4 = (int *)((int)piVar4 + 1);
    } while (bVar8);
    if ((!bVar8) || (*(int *)(param_1 + 0x40) == 0)) goto LAB_005faa03;
    DAT_00725980 = param_1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
    iVar3 = FUN_005fa2b4();
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    if ((*(int *)(param_1 + 0x40) == 0) && (*(int *)(param_1 + 0x44) == 0)) {
      uVar1 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      iVar3 = *(int *)(param_1 + 0x278);
      if ((iVar3 == 0xc) || (iVar3 == 0xd)) {
        *(undefined4 *)(param_1 + 0x40) = 1;
      }
      else {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_005fb3c6(param_1 + 0x18,param_2,0x5dd,
                       "unexpected tokens following preprocessor directive");
        }
        *(undefined4 *)(param_1 + 0x44) = 1;
      }
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_005faf11();
      *(undefined4 *)(param_1 + 100) = 0;
      uVar1 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
    *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x268);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x54) != 0) {
      piVar4 = (int *)(param_1 + 0x278);
      piVar6 = param_2;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
      if (*(int *)(*(int *)(param_1 + 0x268) + 0x6c) != 0) {
        *param_2 = 0xc;
      }
      return -(uint)(*(int *)(param_1 + 0x48) != 0) & 0x80004005;
    }
  } while( true );
}

