// FUN_00568b00 at 00568b00

int __fastcall FUN_00568b00(ushort *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = *param_1;
  while (uVar2 != 0) {
    if (uVar2 < 0x80) {
      iVar3 = iVar3 + 1;
    }
    else if (uVar2 < 0x800) {
      iVar3 = iVar3 + 2;
    }
    else {
      iVar3 = iVar3 + 3;
    }
    puVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    uVar2 = *puVar1;
  }
  return iVar3;
}

