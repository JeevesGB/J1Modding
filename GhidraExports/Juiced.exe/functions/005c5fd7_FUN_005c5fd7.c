// FUN_005c5fd7 at 005c5fd7

void __fastcall FUN_005c5fd7(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  bool bVar8;
  
  iVar3 = *(int *)(in_EAX + 0xb54 + param_4 * 4);
  iVar6 = param_4 * 2;
  bVar8 = SBORROW4(iVar6,param_2);
  iVar5 = iVar6 - param_2;
  if (param_2 < iVar6) {
    *(int *)(in_EAX + 0xb54 + param_4 * 4) = iVar3;
    return;
  }
  do {
    iVar7 = iVar6;
    if (bVar8 != iVar5 < 0) {
      iVar5 = *(int *)(in_EAX + 0xb58 + iVar6 * 4);
      iVar4 = *(int *)(in_EAX + 0xb54 + iVar6 * 4);
      uVar1 = *(ushort *)(unaff_EDI + iVar5 * 4);
      uVar2 = *(ushort *)(unaff_EDI + iVar4 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(iVar5 + 0x1450 + in_EAX) <= *(byte *)(in_EAX + 0x1450 + iVar4))))) {
        iVar7 = iVar6 + 1;
      }
    }
    iVar5 = *(int *)(in_EAX + 0xb54 + iVar7 * 4);
    uVar1 = *(ushort *)(unaff_EDI + iVar3 * 4);
    uVar2 = *(ushort *)(unaff_EDI + iVar5 * 4);
    if (uVar1 < uVar2) break;
    if ((uVar1 == uVar2) &&
       (*(byte *)(in_EAX + 0x1450 + iVar3) <= *(byte *)(iVar5 + 0x1450 + in_EAX))) {
      *(int *)(in_EAX + 0xb54 + param_4 * 4) = iVar3;
      return;
    }
    *(int *)(in_EAX + 0xb54 + param_4 * 4) = iVar5;
    iVar4 = *(int *)(in_EAX + 0x1448);
    iVar6 = iVar7 * 2;
    bVar8 = SBORROW4(iVar6,iVar4);
    iVar5 = iVar6 - iVar4;
    param_4 = iVar7;
  } while (iVar6 <= iVar4);
  *(int *)(in_EAX + 0xb54 + param_4 * 4) = iVar3;
  return;
}

