// FUN_005f937e at 005f937e

int __fastcall FUN_005f937e(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  bool bVar6;
  
  FUN_0064820a(0x100000,0x10000);
  FUN_005fabea();
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  FUN_005f8a02();
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  puVar4 = (undefined4 *)(param_1 + 0x6c);
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x278);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x298) = 1;
  pcVar1 = _setlocale(4,(char *)0x0);
  pcVar1 = __strdup(pcVar1);
  *(char **)(param_1 + 0x29c) = pcVar1;
  if (pcVar1 != (char *)0x0) {
    iVar3 = 2;
    bVar6 = true;
    pcVar5 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar1 == *pcVar5;
      pcVar1 = pcVar1 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) goto LAB_005f9439;
  }
  _setlocale(4,"C");
LAB_005f9439:
  uVar2 = FUN_005cce8a(0,0);
  *(undefined4 *)(param_1 + 0x2a0) = uVar2;
  FUN_005cce8a(0xffffffff,0x8001f);
  FUN_005cce8a(0,0x30000);
  FUN_005e227e();
  return param_1;
}

