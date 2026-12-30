// FUN_0059cfc0 at 0059cfc0

void __thiscall FUN_0059cfc0(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006fc8ec;
  unaff_ESI[2] = param_1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  unaff_ESI[3] = param_2;
  unaff_ESI[4] = in_EAX;
  puVar2 = unaff_ESI + 10;
  iVar4 = 0x1e;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[4] = 1;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar2[2] = 0;
    puVar2 = puVar2 + 0x1a;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  unaff_ESI[0x312] = 0;
  unaff_ESI[0x313] = 1;
  unaff_ESI[0x314] = param_3;
  if (param_3 == 0) {
    pcVar1 = (char *)(unaff_ESI + 0xf);
    pcVar1[0] = 'C';
    pcVar1[1] = 'P';
    pcVar1[2] = 'U';
    pcVar1[3] = ' ';
    pcVar1 = (char *)(unaff_ESI + 0x10);
    pcVar1[0] = 'F';
    pcVar1[1] = 'r';
    pcVar1[2] = 'a';
    pcVar1[3] = 'm';
    *(undefined2 *)(unaff_ESI + 0x11) = 0x65;
  }
  else {
    pcVar1 = (char *)(unaff_ESI + 0xf);
    pcVar1[0] = 'V';
    pcVar1[1] = 'U';
    pcVar1[2] = '1';
    pcVar1[3] = ' ';
    pcVar1 = (char *)(unaff_ESI + 0x10);
    pcVar1[0] = 'F';
    pcVar1[1] = 'r';
    pcVar1[2] = 'a';
    pcVar1[3] = 'm';
    *(undefined2 *)(unaff_ESI + 0x11) = 0x65;
  }
  uVar3 = FUN_0059ce70(param_2);
  unaff_ESI[0x315] = uVar3;
  return;
}

