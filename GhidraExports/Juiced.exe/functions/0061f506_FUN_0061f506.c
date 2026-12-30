// FUN_0061f506 at 0061f506

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0061f506(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int local_1c;
  char local_18 [15];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) == 3)) && (*(int *)(param_1 + 0x10) == 2)) &&
     (((param_2 != 0 && (*(int *)(param_2 + 4) == 3)) && (*(int *)(param_2 + 0x10) == 9)))) {
    iVar4 = FUN_005f890c(0x30);
    if (iVar4 == 0) {
      local_1c = 0;
    }
    else {
      local_1c = FUN_00648628((int *)(param_2 + 0x10));
    }
    if (local_1c != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      pcVar3 = *(char **)(param_2 + 0x18);
      __snprintf(local_18,0x10,"%u",uVar2);
      pcVar5 = local_18;
      local_9 = 0;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar3;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + (int)(pcVar6 + ((1 - (int)(pcVar3 + 1)) - (int)(local_18 + 1)));
      pcVar6 = (char *)FUN_00648284(pcVar5,1);
      if (pcVar6 != (char *)0x0) {
        __snprintf(pcVar6,(size_t)pcVar5,"%u%s",uVar2,pcVar3);
        pcVar6[(int)(pcVar5 + -1)] = '\0';
        *(char **)(local_1c + 0x18) = pcVar6;
        return local_1c;
      }
    }
  }
  return 0;
}

