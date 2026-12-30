// FUN_0057cea0 at 0057cea0

undefined4 __fastcall FUN_0057cea0(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(in_EAX + 8);
  iVar4 = 0;
  if (0 < *piVar2) {
    do {
      iVar3 = *(int *)(piVar2[2] * iVar4 + 4 + piVar2[5]);
      if (iVar3 == 0) {
        if (param_1 < 1) {
          return 0;
        }
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + -1;
        if (cVar1 == -1) {
          iVar3 = 0;
          if (param_1 < 1) {
            return 0;
          }
          while (param_2[iVar3] != '\0') {
            iVar3 = iVar3 + 1;
            if (param_1 <= iVar3) {
              return 0;
            }
          }
          iVar3 = iVar3 + 1;
          if (iVar3 == -1) {
            return 0;
          }
          param_2 = param_2 + iVar3;
          param_1 = param_1 - iVar3;
        }
      }
      else if (iVar3 == 1) {
        param_2 = param_2 + 1;
        param_1 = param_1 + -1;
      }
      else {
        if (iVar3 != 2) {
          return 0;
        }
        param_2 = param_2 + 2;
        param_1 = param_1 + -2;
      }
      if (param_1 < 0) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar2);
  }
  return 1;
}

