// FUN_00565070 at 00565070

void __fastcall FUN_00565070(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_EAX;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  
  *(undefined2 *)(in_EAX + 0x26) = *(undefined2 *)(param_2 + 0x26);
  in_EAX[0x27] = param_2[0x27];
  *(undefined2 *)(in_EAX + 0x28) = *(undefined2 *)(param_2 + 0x28);
  *(undefined8 *)(in_EAX + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  uVar4 = param_2[0x2c];
  in_EAX[0x2c] = uVar4;
  puVar5 = param_2 + 0x2d;
  puVar7 = in_EAX + 0x2d;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *in_EAX = *param_2;
  pcVar6 = (char *)(param_2 + 2);
  in_EAX[1] = param_2[1];
  iVar2 = 8 - (int)pcVar6;
  do {
    cVar1 = *pcVar6;
    pcVar6[(int)in_EAX + iVar2] = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  in_EAX[0x12] = param_2[0x12];
  pcVar6 = (char *)(param_2 + 0x14);
  in_EAX[0x13] = param_2[0x13];
  iVar2 = 0x50 - (int)pcVar6;
  do {
    cVar1 = *pcVar6;
    pcVar6[(int)in_EAX + iVar2] = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  in_EAX[0x24] = param_2[0x24];
  in_EAX[0x60] = param_2[0x60];
  return;
}

