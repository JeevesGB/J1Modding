// FUN_005fb780 at 005fb780

undefined4 __fastcall FUN_005fb780(uint *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if (*param_1 < param_1[1]) {
    do {
      pcVar3 = (char *)*param_1;
      cVar1 = *pcVar3;
      if (cVar1 == '\n') {
        pcVar3 = pcVar3 + 1;
        param_1[7] = param_1[7] + 1;
        local_8 = 1;
LAB_005fb895:
        *param_1 = (uint)pcVar3;
      }
      else {
        if ((cVar1 == ' ') || (('\b' < cVar1 && (cVar1 < '\x0e')))) {
          pcVar3 = pcVar3 + 1;
          goto LAB_005fb895;
        }
        if (cVar1 == '/') {
          if ((pcVar3 + 1 < (char *)param_1[1]) && (pcVar3[1] == '/')) goto LAB_005fb7de;
          pcVar2 = (char *)param_1[1];
          if ((pcVar2 <= pcVar3 + 1) || (pcVar3[1] != '*')) goto LAB_005fb852;
          *param_1 = (uint)(pcVar3 + 2);
          if (pcVar3 + 2 < pcVar2) {
            do {
              pcVar3 = (char *)*param_1;
              if (((*pcVar3 == '*') && (pcVar3 + 1 < pcVar2)) && (pcVar3[1] == '/')) break;
              if (*pcVar3 == '\n') {
                param_1[7] = param_1[7] + 1;
              }
              *param_1 = (uint)(pcVar3 + 1);
            } while (pcVar3 + 1 < (char *)param_1[1]);
          }
          if ((char *)*param_1 < pcVar2) {
            pcVar3 = (char *)*param_1 + 2;
            goto LAB_005fb895;
          }
          FUN_005fb3c6(param_1[0xc],param_1 + 2,0x3e9,"comment continues past end of file");
        }
        else {
LAB_005fb852:
          if (((param_1[10] & 2) == 0) || (cVar1 != ';')) {
            if (cVar1 != '\\') {
              return local_8;
            }
            if ((pcVar3 + 1 < (char *)param_1[1]) && (pcVar3[1] == '\n')) {
              pcVar3 = pcVar3 + 2;
            }
            else {
              if ((char *)param_1[1] <= pcVar3 + 2) {
                return local_8;
              }
              if (pcVar3[1] != '\r') {
                return local_8;
              }
              if (pcVar3[2] != '\n') {
                return local_8;
              }
              pcVar3 = pcVar3 + 3;
            }
            param_1[7] = param_1[7] + 1;
            goto LAB_005fb895;
          }
LAB_005fb7de:
          FUN_005faf11();
        }
      }
    } while (*param_1 < param_1[1]);
  }
  return local_8;
}

