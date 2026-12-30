// thunk_FUN_0106b5f0 at 00460100

void thunk_FUN_0106b5f0(int param_1,int param_2)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  uint uStack_4;
  
  uStack_4 = 0;
  if (*(int *)(param_2 + 0x70) - *(int *)(param_2 + 0x6c) >> 2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_2 + 0x6c) + uStack_4 * 4);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x11c) = 0xff00b4ff;
        *(undefined4 *)(iVar3 + 0x150) = 0xff00b4ff;
        *(undefined4 *)(iVar3 + 300) = 0xffecec01;
        pcVar1 = (char *)(iVar3 + 0x38);
        iVar4 = 0;
        if (*pcVar1 != '\0') {
          do {
            iVar4 = iVar4 + 1;
          } while (pcVar1[iVar4] != '\0');
          if (iVar4 == 2) {
            iVar4 = thunk_FUN_010660f0();
            if (iVar4 == 0) {
              *(undefined4 *)(iVar3 + 0x11c) = 0xc8800000;
              *(undefined4 *)(iVar3 + 0x150) = 0xc8800000;
              *(undefined4 *)(iVar3 + 300) = 0xc8800000;
            }
            goto LAB_0106b6d3;
          }
        }
        iVar4 = FUN_005cbe06(pcVar1,"SPACE");
        if (iVar4 == 0) {
          iVar4 = thunk_FUN_010660f0();
          if (iVar4 == 0) {
            *(undefined4 *)(iVar3 + 0x11c) = 0xc8800000;
            *(undefined4 *)(iVar3 + 0x150) = 0xc8800000;
            *(undefined4 *)(iVar3 + 300) = 0xc8800000;
          }
        }
        else {
          iVar4 = FUN_005cbe06(pcVar1,&DAT_006f0ddc);
          if (iVar4 == 0) {
            psVar5 = (short *)(param_1 + 0x20c);
            uVar6 = 0;
            sVar2 = *psVar5;
            while (sVar2 != 0) {
              psVar5 = psVar5 + 1;
              uVar6 = uVar6 + 1;
              sVar2 = *psVar5;
            }
            if (uVar6 < *(uint *)(param_1 + 0x30c)) {
              *(undefined4 *)(iVar3 + 0x11c) = 0xc8800000;
              *(undefined4 *)(iVar3 + 0x150) = 0xc8800000;
              *(undefined4 *)(iVar3 + 300) = 0xc8800000;
            }
          }
        }
      }
LAB_0106b6d3:
      uStack_4 = uStack_4 + 1;
    } while (uStack_4 < (uint)(*(int *)(param_2 + 0x70) - *(int *)(param_2 + 0x6c) >> 2));
  }
  return;
}

