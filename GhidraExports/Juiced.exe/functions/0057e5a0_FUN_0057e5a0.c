// FUN_0057e5a0 at 0057e5a0

void FUN_0057e5a0(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  char *pcVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*param_3 == '\0') {
    param_4 = param_4 + -5;
    pcVar4 = param_3 + 5;
    if ((*(byte *)(param_2 + 0x14) & 4) == 0) {
      FUN_0056a140(param_2,param_4);
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 3;
    }
    else {
      param_3 = (char *)0x0;
      if (0 < *(int *)(param_1 + 0x3c)) {
        do {
          iVar2 = 0;
          if (param_4 < 1) break;
          while (pcVar4[iVar2] != '\0') {
            iVar2 = iVar2 + 1;
            if (param_4 <= iVar2) {
              *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
              goto LAB_0057e680;
            }
          }
          iVar2 = iVar2 + 1;
          if (iVar2 < 0) break;
          local_8 = FUN_0057c3e0();
          local_4 = FUN_0057c3e0();
          FUN_0057e090(&local_8);
          param_4 = param_4 - iVar2;
          param_3 = (char *)((int)param_3 + 1);
          pcVar4 = pcVar4 + iVar2;
        } while ((int)param_3 < *(int *)(param_1 + 0x3c));
      }
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
    }
LAB_0057e680:
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf3;
    DVar3 = GetTickCount();
    *(DWORD *)(param_2 + 0x1c) = DVar3 - *(int *)(param_2 + 0x1c);
    iVar2 = 0;
    for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      if (iVar1 == param_2) {
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
        }
        if (*(int *)(param_1 + 8) == iVar1) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x20);
        }
        if (*(int *)(param_1 + 0xc) == iVar1) {
          *(int *)(param_1 + 0xc) = iVar2;
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        break;
      }
      iVar2 = iVar1;
    }
    (**(code **)(param_1 + 0x40))(param_1,0,param_2,*(undefined4 *)(param_1 + 0x44));
  }
  return;
}

