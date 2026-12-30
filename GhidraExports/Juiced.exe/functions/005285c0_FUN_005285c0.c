// FUN_005285c0 at 005285c0

void __thiscall FUN_005285c0(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0075e14c == param_1) {
    DAT_0075e14c = 0;
  }
  switch(param_2) {
  case 0:
    iVar5 = FUN_005c9ea0();
    *(int *)(param_1 + 0x38) = iVar5;
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    fVar2 = (float)*(int *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x38) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x24) = 1.0 / fVar2;
    return;
  case 1:
    iVar5 = FUN_005c9ea0();
    *(int *)(param_1 + 0x3c) = iVar5;
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x3c) = 1;
    }
    fVar2 = (float)*(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x3c) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x28) = 1.0 / fVar2;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)param_3;
    return;
  case 3:
    FUN_005917a0();
    if (*param_3 != '\0') {
      iVar5 = 0;
      iVar4 = 0;
      iVar3 = 0;
      while( true ) {
        cVar1 = *param_3;
        if ((cVar1 < '0') || ('9' < cVar1)) {
          if (cVar1 == '-') {
            iVar3 = 1;
          }
          else if (cVar1 == '*') {
            iVar3 = 2;
          }
          else {
            if (iVar3 == 0) {
              if (iVar5 != 0) {
                FUN_004f30c0();
              }
            }
            else if (iVar3 == 1) {
              if (iVar5 != 0) {
                if (iVar5 < iVar4) {
                  do {
                    FUN_004f30c0();
                    iVar5 = iVar5 + 1;
                  } while (iVar5 <= iVar4);
                }
                else {
                  do {
                    FUN_004f30c0();
                    iVar5 = iVar5 + -1;
                  } while (iVar4 <= iVar5);
                }
              }
            }
            else if (((iVar3 == 2) && (iVar5 != 0)) && (0 < iVar4)) {
              do {
                FUN_004f30c0();
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            iVar4 = 0;
            iVar5 = 0;
            iVar3 = 0;
          }
        }
        else if (iVar3 == 0) {
          iVar5 = cVar1 + -0x30 + iVar5 * 10;
        }
        else {
          iVar4 = cVar1 + -0x30 + iVar4 * 10;
        }
        if (*param_3 == '\0') break;
        param_3 = param_3 + 1;
      }
    }
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)param_3;
    return;
  }
  return;
}

