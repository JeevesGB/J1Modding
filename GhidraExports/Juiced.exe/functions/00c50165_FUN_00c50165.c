// FUN_00c50165 at 00c50165

undefined8 __fastcall FUN_00c50165(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar3 = FUN_00c501df();
  if (((byte)uVar3 < 0x41) || (0x5a < (byte)uVar3)) {
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),5);
  }
  else {
    if (DAT_00f1273e != 1) {
      FUN_00c4eed1();
    }
    if (DAT_00f1273a == 1) {
      cVar2 = FUN_00c501df();
      pcVar5 = &DAT_00f12b62;
      do {
        if (*pcVar5 == '\0') break;
        if (cVar2 == *pcVar5) {
          bVar1 = pcVar5[1];
          uVar4 = (uint)bVar1;
          if (bVar1 == 0) goto LAB_00c501d2;
          if (bVar1 == 1) {
            if (DAT_00f12739 != '\0') {
              uVar4 = 2;
            }
            goto LAB_00c501d2;
          }
          if (bVar1 == 2) {
            uVar4 = 3;
            goto LAB_00c501d2;
          }
          break;
        }
        pcVar5 = *(char **)(pcVar5 + 0xe);
      } while (pcVar5 != (char *)0x0);
    }
    uVar4 = 4;
  }
LAB_00c501d2:
  return CONCAT44(param_2,uVar4);
}

