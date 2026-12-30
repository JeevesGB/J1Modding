// FUN_00551190 at 00551190

void FUN_00551190(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_EAX;
  uint uVar3;
  undefined4 *unaff_EDI;
  
  for (uVar3 = in_EAX - (int)unaff_EDI; 8 < (int)(uVar3 & 0xfffffff8); uVar3 = uVar3 - 8) {
    uVar1 = *(undefined4 *)((int)unaff_EDI + (uVar3 - 8));
    uVar2 = *(undefined4 *)((int)unaff_EDI + (uVar3 - 4));
    *(undefined4 *)((int)unaff_EDI + (uVar3 - 8)) = *unaff_EDI;
    *(undefined4 *)((int)unaff_EDI + (uVar3 - 4)) = unaff_EDI[1];
    FUN_00551290(uVar1,uVar2,param_1);
  }
  return;
}

