// FUN_0057d880 at 0057d880

undefined4 __thiscall FUN_0057d880(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  u_long uVar4;
  int iVar5;
  int iVar6;
  int local_40 [16];
  
  if (in_EAX < 0xb) {
    return 4;
  }
  iVar3 = FUN_0057c230(*(undefined2 *)(param_1 + 4));
  if (iVar3 != -1) {
    uVar2 = *(undefined4 *)
             (*(int *)(*(int *)(param_2 + 4) + 8) * iVar3 + *(int *)(*(int *)(param_2 + 4) + 0x14));
    uVar4 = ntohl(*(u_long *)(param_1 + 6));
    bVar1 = *(byte *)(param_1 + 10);
    param_1 = param_1 + 0xb;
    iVar6 = in_EAX + -0xb;
    iVar3 = 0;
    if (bVar1 != 0) {
      do {
        if ((0xf < iVar3) || (iVar6 < 1)) break;
        iVar5 = 0;
        if (iVar6 < 1) {
          return 4;
        }
        while (*(char *)(iVar5 + param_1) != '\0') {
          iVar5 = iVar5 + 1;
          if (iVar6 <= iVar5) {
            return 4;
          }
        }
        iVar5 = iVar5 + 1;
        if (iVar5 == -1) {
          return 4;
        }
        local_40[iVar3] = param_1;
        iVar3 = iVar3 + 1;
        param_1 = param_1 + iVar5;
        iVar6 = iVar6 - iVar5;
      } while (iVar3 < (int)(uint)bVar1);
    }
    if (*(code **)(param_2 + 0x484) != (code *)0x0) {
      (**(code **)(param_2 + 0x484))
                (param_2,uVar2,uVar4,iVar3,local_40,*(undefined4 *)(param_2 + 0x48c));
    }
  }
  return 0;
}

