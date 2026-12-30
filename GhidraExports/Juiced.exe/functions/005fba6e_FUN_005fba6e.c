// FUN_005fba6e at 005fba6e

int __thiscall FUN_005fba6e(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (*(char **)(param_1 + 4) <= param_2) {
    return 0;
  }
  cVar1 = *param_2;
  if ((cVar1 == '\\') && ((*(byte *)(param_1 + 0x28) & 4) == 0)) {
    pcVar4 = param_2 + 1;
    if (*(char **)(param_1 + 4) <= pcVar4) {
      FUN_005fb3c6(*(undefined4 *)(param_1 + 0x30),param_1 + 8,0x3ef,
                   "character continues past end of file");
    }
    cVar1 = *pcVar4;
    if (cVar1 == 'a') {
      *param_3 = 7;
    }
    else if (cVar1 == 'b') {
      *param_3 = 8;
    }
    else if (cVar1 == 'f') {
      *param_3 = 0xc;
    }
    else if (cVar1 == 'n') {
      *param_3 = 10;
    }
    else if (cVar1 == 'r') {
      *param_3 = 0xd;
    }
    else if (cVar1 == 't') {
      *param_3 = 9;
    }
    else {
      if (cVar1 != 'v') {
        if (('/' < cVar1) && (cVar1 < '8')) {
          pcVar5 = *(char **)(param_1 + 4);
          if (param_2 + 4 < *(char **)(param_1 + 4)) {
            pcVar5 = param_2 + 4;
          }
          iVar3 = 0;
          for (; ((pcVar4 < pcVar5 && (cVar1 = *pcVar4, '/' < cVar1)) && (cVar1 < '8'));
              pcVar4 = pcVar4 + 1) {
            iVar3 = cVar1 + -0x30 + iVar3 * 8;
          }
          *param_3 = iVar3;
          pcVar5 = pcVar4;
          goto LAB_005fbbfc;
        }
        if ((cVar1 == 'x') &&
           ((pcVar5 = param_2 + 2, pcVar5 < *(char **)(param_1 + 4) &&
            (iVar3 = _isxdigit((int)*pcVar5), iVar3 != 0)))) {
          iVar3 = 0;
          while ((pcVar5 < *(char **)(param_1 + 4) && (iVar2 = _isxdigit((int)*pcVar5), iVar2 != 0))
                ) {
            cVar1 = *pcVar5;
            iVar3 = iVar3 * 0x10;
            if (cVar1 < 'a') {
              if (cVar1 < 'A') {
                iVar3 = iVar3 + -0x30 + (int)cVar1;
              }
              else {
                iVar3 = iVar3 + -0x37 + (int)cVar1;
              }
            }
            else {
              iVar3 = iVar3 + -0x57 + (int)cVar1;
            }
            pcVar5 = pcVar5 + 1;
          }
          *param_3 = iVar3;
          goto LAB_005fbbfc;
        }
        cVar1 = *pcVar4;
        pcVar5 = param_2 + 2;
        goto LAB_005fbbf7;
      }
      *param_3 = 0xb;
    }
    pcVar5 = param_2 + 2;
  }
  else {
    pcVar5 = param_2 + 1;
LAB_005fbbf7:
    *param_3 = (int)cVar1;
  }
LAB_005fbbfc:
  return (int)pcVar5 - (int)param_2;
}

