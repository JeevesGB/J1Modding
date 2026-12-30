// FUN_0065eb0b at 0065eb0b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0065eb0b(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char local_28 [31];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar2 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar3 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  if (param_1[0x56] != 0) {
    if (*(int *)(param_2 + 0x6c) != -1) {
      if (iVar2 != 0xffff) {
        if ((*(byte *)(*(int *)(param_1[4] + *(int *)(param_2 + 4) * 4) + 4) & 0x10) == 0) {
          puVar4 = (undefined4 *)FUN_0068929a(iVar2);
          uVar7 = *puVar4;
          pcVar6 = "o_%s%d";
        }
        else {
          puVar4 = (undefined4 *)FUN_0068929a(iVar2);
          uVar7 = *puVar4;
          pcVar6 = "v_%s%d";
        }
        __snprintf(local_28,0x20,pcVar6,uVar7,uVar3);
        local_9 = 0;
        iVar2 = FUN_005fdecb(local_28,*(undefined4 *)(param_2 + 0xc),1);
        if (iVar2 < 0) {
          return iVar2;
        }
        param_1[0x7c] = param_1[0x7c] + 1;
        if (((((*(byte *)(param_1 + 0x33) & 1) != 0) &&
             (iVar2 = *(int *)(param_2 + 0x60), iVar2 != 0)) && (*(int *)(iVar2 + 4) == 6)) &&
           (iVar2 = *(int *)(iVar2 + 0x14), *(int *)(iVar2 + 4) == 3)) {
          pcVar5 = *(char **)(iVar2 + 0x18);
          pcVar6 = pcVar5 + 1;
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          pcVar6 = (char *)FUN_004eea60(pcVar5 + (3 - (int)pcVar6));
          if (pcVar6 == (char *)0x0) {
            return -0x7ff8fff2;
          }
          _sprintf(pcVar6,"n_%s",*(undefined4 *)(iVar2 + 0x18));
          iVar2 = FUN_005fdecb(pcVar6,*(undefined4 *)(param_2 + 0xc),1);
          FUN_004eead0(pcVar6);
          if (iVar2 < 0) {
            return iVar2;
          }
          param_1[0x7c] = param_1[0x7c] + 1;
        }
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x6c);
      }
    }
    return 0;
  }
  switch(iVar2) {
  case 0:
    return 1;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    if (uVar3 != 0) {
      return -0x7fffbffb;
    }
    goto code_r0x0065ec8e;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  default:
    goto LAB_0065ed70;
  case 0x11:
    break;
  case 0x12:
  }
  if (uVar3 < 0x10) {
code_r0x0065ec8e:
    iVar2 = FUN_0040933d();
    return iVar2;
  }
LAB_0065ed70:
  return -0x7fffbffb;
}

