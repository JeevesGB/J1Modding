// FUN_005575c0 at 005575c0

void __fastcall FUN_005575c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  if (in_EAX != 0) {
    piVar4 = (int *)(in_EAX + 0x18);
    piVar3 = (int *)(param_2 + 0x20);
    local_8 = 0x10;
    do {
      iVar5 = 2;
      do {
        iVar1 = *(int *)((int)piVar4 + (param_2 - in_EAX));
        if (iVar1 != 0) {
          iVar2 = *piVar4;
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        iVar1 = piVar3[-1];
        if (iVar1 != 0) {
          iVar2 = piVar4[1];
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          iVar2 = piVar4[2];
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        iVar1 = piVar3[1];
        if (iVar1 != 0) {
          iVar2 = piVar4[3];
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        iVar1 = piVar3[2];
        if (iVar1 != 0) {
          iVar2 = piVar4[4];
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        iVar1 = piVar3[3];
        if (iVar1 != 0) {
          iVar2 = piVar4[5];
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        iVar1 = piVar3[4];
        if (iVar1 != 0) {
          iVar2 = piVar4[6];
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        iVar1 = piVar3[5];
        if (iVar1 != 0) {
          iVar2 = piVar4[7];
          if (iVar2 == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
          }
        }
        piVar4 = piVar4 + 8;
        piVar3 = piVar3 + 8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

