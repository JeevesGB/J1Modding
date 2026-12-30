// FUN_00c51c10 at 00c51c10

undefined4 __fastcall FUN_00c51c10(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int unaff_EDI;
  char cVar5;
  
  bVar2 = 0;
  iVar4 = 0;
  uVar3 = 0;
  while (param_1 = param_1 + -1, -1 < param_1) {
    bVar1 = *(byte *)(param_1 + unaff_EDI);
    if (bVar1 != 0) {
      uVar3 = uVar3 ^ bVar1;
      bVar2 = bVar2 ^ (&DAT_00f19cc0)[((&DAT_00f19e60)[bVar1] + iVar4) % 0xff];
    }
    iVar4 = iVar4 + 1;
  }
  cVar5 = uVar3 != 0;
  if (bVar2 != 0) {
    cVar5 = cVar5 + '\x01';
  }
  if (cVar5 == '\0') {
    return 0;
  }
  return 3;
}

