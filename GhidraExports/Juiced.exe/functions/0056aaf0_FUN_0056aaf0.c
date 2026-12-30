// FUN_0056aaf0 at 0056aaf0

void __fastcall FUN_0056aaf0(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  int iVar3;
  byte local_8 [4];
  byte local_4 [4];
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      iVar2 = 0;
      do {
        if (iVar3 < param_2) {
          local_8[iVar2] = *param_3;
          param_3 = param_3 + 1;
        }
        else {
          local_8[iVar2] = 0;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar2 < 3);
      local_4[0] = local_8[0] >> 2;
      local_4[1] = (local_8[0] & 3) * '\x10' + (local_8[1] >> 4);
      local_4[2] = (local_8[1] & 0xf) * '\x04' + (local_8[2] >> 6);
      local_4[3] = local_8[2] & 0x3f;
      iVar2 = 0;
      do {
        bVar1 = local_4[iVar2];
        if (bVar1 < 0x1a) {
          bVar1 = bVar1 + 0x41;
        }
        else if (bVar1 < 0x34) {
          bVar1 = bVar1 + 0x47;
        }
        else if (bVar1 < 0x3e) {
          bVar1 = bVar1 - 4;
        }
        else if (bVar1 == 0x3e) {
          bVar1 = 0x2b;
        }
        else {
          bVar1 = (bVar1 != 0x3f) - 1U & 0x2f;
        }
        *in_EAX = bVar1;
        iVar2 = iVar2 + 1;
        in_EAX = in_EAX + 1;
      } while (iVar2 < 4);
    } while (iVar3 < param_2);
  }
  *in_EAX = 0;
  return;
}

