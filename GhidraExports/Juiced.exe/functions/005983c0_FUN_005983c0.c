// FUN_005983c0 at 005983c0

void FUN_005983c0(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int unaff_ESI;
  byte *unaff_EDI;
  
  iVar2 = FUN_00597a50(unaff_EDI,unaff_ESI,param_1);
  if (iVar2 == 0) {
    bVar1 = 0xd2;
    pbVar3 = unaff_EDI;
    for (iVar2 = unaff_ESI; iVar2 != 0; iVar2 = iVar2 + -1) {
      bVar1 = bVar1 * ']' - 0x3d;
      *pbVar3 = *pbVar3 ^ bVar1;
      pbVar3 = pbVar3 + 1;
    }
    FUN_00598270(unaff_EDI,unaff_ESI,param_1);
  }
  return;
}

