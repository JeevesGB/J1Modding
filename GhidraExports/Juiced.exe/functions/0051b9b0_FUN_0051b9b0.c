// FUN_0051b9b0 at 0051b9b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0051b9b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *unaff_EBX;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 local_20f;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  puVar4 = &local_20f;
  for (iVar2 = 0x7f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  iStack_22c = 0x51b9f8;
  (**(code **)(*unaff_EBX + 0x14))();
  iStack_22c = param_1 + 0x458;
  uStack_230 = param_2;
  auStack_234 = (undefined1  [4])param_3;
  (**(code **)(*unaff_EBX + 0x38))();
  *(undefined4 *)(param_1 + 0x44c) = 0x10000;
  uVar1 = DAT_00718508;
  if (((((0xffff00ff < *(uint *)(param_1 + 0x524)) && (DAT_00718508 != 0)) && (DAT_0071d5cc != 0))
      && ((*(undefined4 *)(param_1 + 0x44c) = 0x30000, 0xffff01ff < *(uint *)(param_1 + 0x524) &&
          (1 < uVar1)))) && (1 < DAT_0071d5cc)) {
    *(undefined4 *)(param_1 + 0x44c) = 0x70000;
    iVar2 = FUN_0051b980();
    if (((iVar2 != 0) && (2 < uVar1)) && (2 < DAT_0071d5cc)) {
      *(undefined4 *)(param_1 + 0x44c) = 0xf0000;
    }
  }
  if (*(int *)(param_1 + 0x44c) == 0) {
    puVar4 = (undefined4 *)(auStack_234 + 3);
    do {
      pcVar3 = (char *)((int)puVar4 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (*pcVar3 != '\0');
    pcVar3 = "!Driver incapable of rendering juiced\n";
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)pcVar3;
    *(char *)((int)puVar4 + 2) = pcVar3[2];
    return 0x10;
  }
  return 0;
}

