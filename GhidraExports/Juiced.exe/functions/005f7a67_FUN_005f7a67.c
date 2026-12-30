// FUN_005f7a67 at 005f7a67

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_005f7a67(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint local_10c;
  char local_108 [256];
  undefined4 local_8;
  
  pcVar5 = (char *)**(undefined4 **)(param_1 + 0x26c);
  local_8 = DAT_0070374c;
  FUN_005faf11();
  if (*(int *)(param_1 + 0x50) != 0) {
    for (; (pcVar5 < (char *)**(uint **)(param_1 + 0x26c) && ((*pcVar5 == ' ' || (*pcVar5 == '\t')))
           ); pcVar5 = pcVar5 + 1) {
    }
    local_10c = 0;
    pcVar4 = pcVar5 + 2;
    pcVar3 = pcVar5 + 1;
    do {
      pcVar2 = (char *)**(undefined4 **)(param_1 + 0x26c);
      if (pcVar2 <= pcVar5) break;
      cVar1 = *pcVar5;
      if (cVar1 == '\\') {
        if ((pcVar3 < pcVar2) && (*pcVar3 == '\n')) {
          pcVar5 = pcVar5 + 2;
          pcVar3 = pcVar3 + 2;
          pcVar4 = pcVar4 + 2;
        }
        else {
          if ((pcVar2 <= pcVar4) || ((*pcVar3 != '\r' || (*pcVar4 != '\n')))) goto LAB_005f7afc;
          pcVar5 = pcVar5 + 3;
          pcVar3 = pcVar3 + 3;
          pcVar4 = pcVar4 + 3;
        }
      }
      else {
LAB_005f7afc:
        if (cVar1 != '\r') {
          local_108[local_10c] = cVar1;
          local_10c = local_10c + 1;
        }
        pcVar5 = pcVar5 + 1;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
    } while (local_10c < 0xff);
    local_108[local_10c] = '\0';
    FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,0,"error: %s",local_108);
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  return 0;
}

