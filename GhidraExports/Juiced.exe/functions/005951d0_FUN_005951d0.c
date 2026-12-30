// FUN_005951d0 at 005951d0

void FUN_005951d0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  uint uVar4;
  
  uVar3 = FUN_00595110();
  *unaff_EBX = uVar3;
  uVar2 = FUN_00595110();
  *(undefined2 *)(unaff_EBX + 1) = uVar2;
  uVar2 = FUN_00595110();
  *(undefined2 *)((int)unaff_EBX + 6) = uVar2;
  uVar4 = 0;
  do {
    uVar1 = FUN_00595110();
    *(undefined1 *)((int)unaff_EBX + uVar4 + 8) = uVar1;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  return;
}

