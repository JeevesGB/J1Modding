// FUN_00598ff0 at 00598ff0

undefined4 __thiscall FUN_00598ff0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  byte *unaff_EDI;
  
  bVar1 = 0xd2;
  pbVar2 = unaff_EDI;
  for (iVar3 = in_EAX; iVar3 != 0; iVar3 = iVar3 + -1) {
    bVar1 = bVar1 * ']' - 0x3d;
    *pbVar2 = *pbVar2 ^ bVar1;
    pbVar2 = pbVar2 + 1;
  }
  (**(code **)(*param_1 + 0x34))(param_2);
  bVar1 = 0xd2;
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    bVar1 = bVar1 * ']' - 0x3d;
    *unaff_EDI = *unaff_EDI ^ bVar1;
    unaff_EDI = unaff_EDI + 1;
  }
  return 1;
}

