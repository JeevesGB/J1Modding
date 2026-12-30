// FUN_004e8220 at 004e8220

void FUN_004e8220(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (DAT_007691b4 - DAT_007691b0) / 0x208;
  switch(iVar2) {
  case 1:
  case 2:
  case 3:
    uVar1 = 0x3dcccccd;
    break;
  case 4:
    uVar1 = 0x3df5c28f;
    break;
  case 5:
    uVar1 = 0x3e23d70a;
    break;
  default:
    uVar1 = 0x3e4ccccd;
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + 0x140 + DAT_007691b0) = uVar1;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x208;
    } while (uVar3 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208));
  }
  return;
}

