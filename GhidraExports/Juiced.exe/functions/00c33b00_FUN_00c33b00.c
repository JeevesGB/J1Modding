// FUN_00c33b00 at 00c33b00

bool FUN_00c33b00(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00c2fba0(&DAT_01039d04);
  iVar2 = thunk_FUN_00c34308(uVar1);
  uVar1 = FUN_00c2fba0(&DAT_01039d18);
  iVar3 = (*DAT_0104d5e6)(uVar1);
  uVar1 = FUN_00c2fba0(&DAT_01039d2c);
  thunk_FUN_00c343d8(iVar2,uVar1);
  if (iVar2 != 0) {
    (*DAT_0104d642)(iVar2);
  }
  return iVar3 != 0;
}

