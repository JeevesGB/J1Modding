// FUN_00553580 at 00553580

void __fastcall FUN_00553580(int param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 - (int)param_2 >> 5;
  if (3 < iVar3) {
    iVar4 = (iVar3 - 4U >> 2) + 1;
    puVar2 = in_EAX + 6;
    puVar1 = param_2 + 6;
    iVar3 = iVar3 + iVar4 * -4;
    do {
      *in_EAX = *param_2;
      puVar2[-5] = puVar1[-5];
      puVar2[-4] = puVar1[-4];
      puVar2[-3] = puVar1[-3];
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      puVar2[4] = puVar1[4];
      puVar2[5] = puVar1[5];
      puVar2[6] = puVar1[6];
      puVar2[7] = puVar1[7];
      puVar2[8] = puVar1[8];
      puVar2[9] = puVar1[9];
      puVar2[10] = puVar1[10];
      puVar2[0xb] = puVar1[0xb];
      puVar2[0xc] = puVar1[0xc];
      puVar2[0xd] = puVar1[0xd];
      puVar2[0xe] = puVar1[0xe];
      puVar2[0xf] = puVar1[0xf];
      puVar2[0x10] = puVar1[0x10];
      puVar2[0x11] = puVar1[0x11];
      puVar2[0x12] = puVar1[0x12];
      puVar2[0x13] = puVar1[0x13];
      puVar2[0x14] = puVar1[0x14];
      puVar2[0x15] = puVar1[0x15];
      puVar2[0x16] = puVar1[0x16];
      puVar2[0x17] = puVar1[0x17];
      puVar2[0x18] = puVar1[0x18];
      puVar2[0x19] = puVar1[0x19];
      param_2 = param_2 + 0x20;
      puVar1 = puVar1 + 0x20;
      in_EAX = in_EAX + 0x20;
      puVar2 = puVar2 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (0 < iVar3) {
    puVar2 = in_EAX + 6;
    puVar1 = param_2 + 6;
    do {
      *in_EAX = *param_2;
      puVar2[-5] = puVar1[-5];
      puVar2[-4] = puVar1[-4];
      puVar2[-3] = puVar1[-3];
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      param_2 = param_2 + 8;
      puVar1 = puVar1 + 8;
      in_EAX = in_EAX + 8;
      puVar2 = puVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

