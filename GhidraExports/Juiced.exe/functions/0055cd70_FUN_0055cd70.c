// FUN_0055cd70 at 0055cd70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
FUN_0055cd70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  *(undefined4 *)(param_1 + 0x2ec) = param_3;
  *(undefined4 *)(param_1 + 0x2f0) = param_4;
  *(undefined4 *)(param_1 + 0x2f4) = param_5;
  *(undefined4 *)(param_1 + 0x2f8) = param_6;
  if (*(int *)(param_1 + 0x54) != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x28);
    iVar6 = 0;
    if (puVar5 != *(undefined4 **)(param_1 + 0x2c)) {
      do {
        FUN_0059c000("&pid%d=%d",iVar6,*puVar5);
        iVar6 = iVar6 + 1;
        pcVar2 = local_44;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        uVar3 = (int)pcVar2 - (int)local_44;
        pcVar2 = (char *)(param_1 + 0x6b);
        do {
          pcVar7 = pcVar2 + 1;
          pcVar2 = pcVar2 + 1;
        } while (*pcVar7 != '\0');
        pcVar7 = local_44;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar2 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar2 = pcVar2 + 4;
        }
        puVar5 = puVar5 + 1;
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar2 = pcVar2 + 1;
        }
      } while (puVar5 != *(undefined4 **)(param_1 + 0x2c));
    }
  }
  FUN_0059ad40("** Requesting stat: %s\n",param_1 + 0x6c);
  FUN_00568830(0,&LAB_0055d210,param_1);
  FUN_0059ad40("** Requesting stat: %s\n",param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x58) = 1;
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}

