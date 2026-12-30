// FUN_0056d240 at 0056d240

void FUN_0056d240(char *param_1,u_short param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  u_short uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int unaff_EDI;
  int local_4;
  
  *(undefined4 *)(unaff_EDI + 0x61c) = 1;
  if (param_3 == 0) {
    uVar2 = htons(param_2);
    uVar6 = (uint)uVar2;
    inet_addr(param_1);
    iVar3 = FUN_0057c230(uVar6);
    if (iVar3 == -1) {
      uVar4 = inet_addr(param_1);
      uVar2 = htons(param_2);
      local_4 = FUN_0056a430(uVar4,uVar2);
      *(byte *)(local_4 + 0x14) = *(byte *)(local_4 + 0x14) & 0xe3;
      *(undefined1 *)(local_4 + 0x15) = 1;
      if (param_5 == 0) {
        bVar1 = *(byte *)(local_4 + 0x14) | 4;
      }
      else {
        bVar1 = *(byte *)(local_4 + 0x14) | 8;
      }
      *(byte *)(local_4 + 0x14) = bVar1;
      if (*(int *)(unaff_EDI + 0x10) < *(int *)(unaff_EDI + 4)) {
        FUN_0057e330(local_4);
      }
      else {
        *(undefined4 *)(local_4 + 0x20) = *(undefined4 *)(unaff_EDI + 0x14);
        *(int *)(unaff_EDI + 0x14) = local_4;
        if (*(int *)(unaff_EDI + 0x18) == 0) {
          *(int *)(unaff_EDI + 0x18) = local_4;
        }
        *(int *)(unaff_EDI + 0x1c) = *(int *)(unaff_EDI + 0x1c) + 1;
      }
      if (*(undefined4 **)(unaff_EDI + 0x4c) != (undefined4 *)0x0) {
        FUN_0056d600(&local_4,**(undefined4 **)(unaff_EDI + 0x4c));
      }
      (**(code **)(unaff_EDI + 0x4c8))
                (unaff_EDI + 0x48,0,local_4,*(undefined4 *)(unaff_EDI + 0x4d4));
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(*(int *)(unaff_EDI + 0x4c) + 8) * iVar3 +
                      *(int *)(*(int *)(unaff_EDI + 0x4c) + 0x14));
      iVar5 = FUN_0057e2e0();
      if (iVar5 == 0) {
        FUN_0057e2e0();
      }
      *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) & 0xe3;
      if (param_5 == 0) {
        bVar1 = *(byte *)(iVar3 + 0x14) | 4;
      }
      else {
        bVar1 = *(byte *)(iVar3 + 0x14) | 8;
      }
      *(byte *)(iVar3 + 0x14) = bVar1;
      if (*(int *)(unaff_EDI + 0x10) < *(int *)(unaff_EDI + 4)) {
        FUN_0057e330(iVar3);
        iVar3 = 0;
      }
      else {
        *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(unaff_EDI + 0x14);
        *(int *)(unaff_EDI + 0x14) = iVar3;
        if (*(int *)(unaff_EDI + 0x18) == 0) {
          *(int *)(unaff_EDI + 0x18) = iVar3;
        }
        *(int *)(unaff_EDI + 0x1c) = *(int *)(unaff_EDI + 0x1c) + 1;
        iVar3 = 0;
      }
    }
  }
  else {
    uVar2 = htons(param_2);
    uVar6 = (uint)uVar2;
    uVar4 = inet_addr(param_1);
    iVar3 = FUN_0057dc40(uVar4,uVar6);
  }
  if ((param_4 == 0) && (iVar3 == 0)) {
    uVar4 = inet_addr(param_1);
    *(ulong *)(unaff_EDI + 0x620) = uVar4;
    uVar2 = htons(param_2);
    *(u_short *)(unaff_EDI + 0x624) = uVar2;
    FUN_0056d0e0();
  }
  *(undefined4 *)(unaff_EDI + 0x61c) = 0;
  return;
}

