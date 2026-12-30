// FUN_005b4200 at 005b4200

void FUN_005b4200(int param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBP;
  int iVar6;
  int local_48;
  int local_44 [3];
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_8;
  undefined4 uStack_4;
  
  iVar6 = *(int *)(param_1 + 0xc4);
  iVar4 = *(int *)(iVar6 + 0xc);
  if (iVar4 == 0) {
    iVar6 = 0;
  }
  else {
    piVar1 = (int *)(iVar4 + 4);
    *piVar1 = *piVar1 + 1;
    iVar6 = *(int *)(iVar6 + 0xc);
  }
  if ((*(int *)(param_1 + 0xc4) != 0) && (iVar6 != 0)) {
    iVar4 = *(int *)(iVar6 + 0x58);
    pcVar2 = (char *)(iVar4 + 0xec);
    pcVar5 = pcVar2;
    do {
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    if (pcVar5 != (char *)(iVar4 + 0xed)) {
      thunk_FUN_01061fd0();
      local_38 = *(float *)(iVar4 + 0x150) * 2000.0;
      local_24 = *(undefined4 *)(iVar4 + 0x15c);
      local_20 = *(float *)(iVar4 + 0x14c) * 2000.0;
      local_34 = 0x3f800000;
      local_2c = 0x41200000;
      local_30 = 0x41100000;
      local_28 = 200000.0;
      local_1c = 0;
      local_44[1] = 0;
      FUN_005a8b90(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),pcVar2,&local_48);
      if (local_48 != 0) {
        pcVar5 = (char *)(*(int *)(iVar6 + 0x58) + 0xcc);
        do {
          cVar3 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar3 != '\0');
        if (pcVar5 == (char *)(*(int *)(iVar6 + 0x58) + 0xcd)) {
          local_44[0] = 0;
        }
        else {
          FUN_005a8b90(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),pcVar2,local_44);
        }
        pcVar5 = (char *)(*(int *)(iVar6 + 0x58) + 0x10c);
        do {
          cVar3 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar3 != '\0');
        if (pcVar5 == (char *)(*(int *)(iVar6 + 0x58) + 0x10d)) {
          local_44[2] = 0;
        }
        else {
          FUN_005a8b90(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),pcVar2,local_44 + 2);
          local_8 = local_28 * *(float *)(*(int *)(iVar6 + 0x58) + 0x154) * 0.01;
        }
        FUN_00542300(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 100),&local_48);
        thunk_FUN_00419ca3();
        if (unaff_EBP != 0) {
          thunk_FUN_00419ca3();
        }
        if (local_44[0] != 0) {
          thunk_FUN_00419ca3();
        }
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))(uStack_4);
        FUN_00401580();
      }
    }
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
    FUN_0041d230();
    return;
  }
  return;
}

