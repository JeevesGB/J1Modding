// FUN_004b6cc0 at 004b6cc0

void FUN_004b6cc0(void)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  undefined4 *unaff_EBX;
  
  if (in_EAX != 0) {
    if (in_EAX == 1) {
      *unaff_EBX = 0;
      iVar4 = _rand();
      iVar3 = SUB_0075dc74;
      fVar2 = (float)iVar4;
      if (iVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      unaff_EBX[1] = fVar2 * 0.0003051851 + 5.0;
      if (*(int *)(iVar3 + 0x4c) != 0) {
        FUN_0040b5d0();
      }
      unaff_EBX[999] = 0;
      unaff_EBX[1000] = 0;
    }
    return;
  }
  uVar1 = unaff_EBX[0x20d];
  thunk_FUN_00406a7f();
  unaff_EBX[0x202] = 0xb;
  unaff_EBX[0x203] = 0x22;
  unaff_EBX[0x204] = uVar1;
  if (unaff_EBX != (undefined4 *)0x75f55c) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  uRam0075fd84 = 0;
  uRam0075fd88 = 0;
  uRam0075fd8c = 0;
  DAT_0075fd94 = 0;
  DAT_0075fd80 = &DAT_0075fd00;
  return;
}

