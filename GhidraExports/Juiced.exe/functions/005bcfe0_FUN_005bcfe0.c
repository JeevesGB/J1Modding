// FUN_005bcfe0 at 005bcfe0

void FUN_005bcfe0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_EAX;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  for (uVar2 = in_EAX - (int)unaff_ESI; 4 < (int)(uVar2 & 0xfffffffc); uVar2 = uVar2 - 4) {
    uVar1 = *(undefined4 *)((int)unaff_ESI + (uVar2 - 4));
    *(undefined4 *)((int)unaff_ESI + (uVar2 - 4)) = *unaff_ESI;
    FUN_005bd070(uVar1,param_1);
  }
  return;
}

