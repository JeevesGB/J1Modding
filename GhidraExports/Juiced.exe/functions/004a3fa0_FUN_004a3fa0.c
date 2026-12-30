// FUN_004a3fa0 at 004a3fa0

void FUN_004a3fa0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = SUB_0075dc74;
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 9;
  *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x50) = 99999;
  *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x6c) = 1;
  *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x70) = 1;
  iVar2 = *(int *)(iVar2 + 0x6c);
  _strncpy((char *)(iVar2 + 0x10),s_Angel_SuperSpeedway_00714250,0x20);
  iVar3 = SUB_0075dc74;
  *(undefined1 *)(iVar2 + 0x2f) = 0;
  iVar2 = *(int *)(iVar3 + 0x6c);
  _strncpy((char *)(iVar2 + 0x30),s_Speedway_R1_00714290,0x20);
  iVar3 = SUB_0075dc74;
  *(undefined1 *)(iVar2 + 0x4f) = 0;
  *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x54) = *(undefined4 *)(*(int *)(iVar3 + 100) + 0x84);
  iVar2 = *(int *)(param_2 + 0x40);
  if (*(int *)(iVar2 + 0xbc) == 0) {
    pcVar4 = "loading";
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar2 + -0x6edc3c] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x10) = 1;
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x10) = 1;
  return;
}

