// FUN_00641730 at 00641730

void __fastcall FUN_00641730(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint in_EAX;
  uint uVar9;
  int *unaff_ESI;
  char *unaff_EDI;
  
  param_1 = in_EAX + param_1;
  if ((((in_EAX < 0xe) || (*unaff_EDI != 'J')) || (unaff_EDI[1] != 'F')) ||
     (((unaff_EDI[2] != 'I' || (unaff_EDI[3] != 'F')) || (unaff_EDI[4] != '\0')))) {
    if (((5 < in_EAX) && (*unaff_EDI == 'J')) &&
       ((unaff_EDI[1] == 'F' &&
        (((unaff_EDI[2] == 'X' && (unaff_EDI[3] == 'X')) && (unaff_EDI[4] == '\0')))))) {
      uVar9 = (uint)(byte)unaff_EDI[5];
      if (uVar9 == 0x10) {
        iVar8 = *unaff_ESI;
        *(undefined4 *)(iVar8 + 0x14) = 0x6c;
        *(int *)(iVar8 + 0x18) = param_1;
        (**(code **)(iVar8 + 4))();
        return;
      }
      if (uVar9 != 0x11) {
        iVar8 = *unaff_ESI;
        if (uVar9 != 0x13) {
          *(undefined4 *)(iVar8 + 0x14) = 0x59;
          *(uint *)(iVar8 + 0x18) = uVar9;
          *(int *)(iVar8 + 0x1c) = param_1;
          (**(code **)(iVar8 + 4))();
          return;
        }
        *(undefined4 *)(iVar8 + 0x14) = 0x6e;
        *(int *)(iVar8 + 0x18) = param_1;
        (**(code **)(iVar8 + 4))();
        return;
      }
      iVar8 = *unaff_ESI;
      *(undefined4 *)(iVar8 + 0x14) = 0x6d;
      *(int *)(iVar8 + 0x18) = param_1;
      (**(code **)(iVar8 + 4))();
      return;
    }
    iVar8 = *unaff_ESI;
    *(undefined4 *)(iVar8 + 0x14) = 0x4d;
    *(int *)(iVar8 + 0x18) = param_1;
    (**(code **)(iVar8 + 4))();
  }
  else {
    cVar1 = unaff_EDI[7];
    bVar2 = unaff_EDI[5];
    *(char *)((int)unaff_ESI + 0x121) = unaff_EDI[6];
    bVar3 = unaff_EDI[8];
    *(char *)((int)unaff_ESI + 0x122) = cVar1;
    bVar4 = unaff_EDI[9];
    unaff_ESI[0x47] = 1;
    *(byte *)(unaff_ESI + 0x48) = bVar2;
    bVar5 = unaff_EDI[0xb];
    *(ushort *)(unaff_ESI + 0x49) = (ushort)bVar3 * 0x100 + (ushort)bVar4;
    *(ushort *)((int)unaff_ESI + 0x126) = (ushort)(byte)unaff_EDI[10] * 0x100 + (ushort)bVar5;
    if (bVar2 != 1) {
      iVar8 = *unaff_ESI;
      bVar3 = unaff_EDI[6];
      *(undefined4 *)(iVar8 + 0x14) = 0x77;
      *(uint *)(iVar8 + 0x18) = (uint)bVar2;
      *(uint *)(iVar8 + 0x1c) = (uint)bVar3;
      (**(code **)(iVar8 + 4))();
    }
    iVar8 = *unaff_ESI;
    bVar2 = *(byte *)((int)unaff_ESI + 0x121);
    *(uint *)(iVar8 + 0x18) = (uint)*(byte *)(unaff_ESI + 0x48);
    uVar6 = *(ushort *)(unaff_ESI + 0x49);
    *(uint *)(iVar8 + 0x1c) = (uint)bVar2;
    uVar7 = *(ushort *)((int)unaff_ESI + 0x126);
    *(uint *)(iVar8 + 0x20) = (uint)uVar6;
    bVar2 = *(byte *)((int)unaff_ESI + 0x122);
    *(uint *)(iVar8 + 0x24) = (uint)uVar7;
    *(uint *)(iVar8 + 0x28) = (uint)bVar2;
    *(undefined4 *)(iVar8 + 0x14) = 0x57;
    (**(code **)(iVar8 + 4))();
    bVar2 = unaff_EDI[0xc];
    bVar3 = unaff_EDI[0xd];
    if (bVar2 != 0 || bVar3 != 0) {
      iVar8 = *unaff_ESI;
      *(undefined4 *)(iVar8 + 0x14) = 0x5a;
      *(uint *)(iVar8 + 0x18) = (uint)bVar2;
      *(uint *)(iVar8 + 0x1c) = (uint)bVar3;
      (**(code **)(iVar8 + 4))();
    }
    if (param_1 + -0xe != (uint)(byte)unaff_EDI[0xc] * (uint)(byte)unaff_EDI[0xd] * 3) {
      iVar8 = *unaff_ESI;
      *(undefined4 *)(iVar8 + 0x14) = 0x58;
      *(int *)(iVar8 + 0x18) = param_1 + -0xe;
      (**(code **)(iVar8 + 4))();
      return;
    }
  }
  return;
}

