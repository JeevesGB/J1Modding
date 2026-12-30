// FUN_004a0470 at 004a0470

void FUN_004a0470(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_EAX;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  
  uVar2 = in_EAX - (int)unaff_ESI;
  while (4 < (int)(uVar2 & 0xfffffffc)) {
    uVar1 = *(undefined4 *)((int)unaff_ESI + (uVar2 - 4));
    *(undefined4 *)((int)unaff_ESI + (uVar2 - 4)) = *unaff_ESI;
    FUN_004a04b0((int)(uVar2 - 4) >> 2,uVar1,unaff_EBX);
    uVar2 = uVar2 - 4;
  }
  return;
}

