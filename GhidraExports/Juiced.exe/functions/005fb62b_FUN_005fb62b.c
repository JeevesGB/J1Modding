// FUN_005fb62b at 005fb62b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_005fb62b(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  switch(*param_3) {
  case 0:
    pcVar1 = "version token";
    break;
  case 1:
    goto LAB_005fb6d8;
  case 2:
    pcVar1 = "integer \'%u\'";
    goto LAB_005fb6dd;
  case 3:
    pcVar1 = "integer \'%dl\'";
    goto LAB_005fb6dd;
  case 4:
    pcVar1 = "integer \'%uul\'";
    goto LAB_005fb6dd;
  case 5:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%g\'";
    goto LAB_005fb6bf;
  case 6:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%gh\'";
    goto LAB_005fb6bf;
  case 7:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%gf\'";
    goto LAB_005fb6bf;
  case 8:
    uVar2 = *(undefined8 *)(param_3 + 2);
    pcVar1 = "float \'%gl\'";
LAB_005fb6bf:
    __snprintf(local_108,0x100,pcVar1,uVar2);
    goto LAB_005fb721;
  case 9:
LAB_005fb6d8:
    pcVar1 = "token \'%s\'";
LAB_005fb6dd:
    __snprintf(local_108,0x100,pcVar1);
    goto LAB_005fb721;
  case 10:
    pcVar1 = "string constant";
    break;
  default:
    pcVar1 = "token";
    break;
  case 0xc:
    pcVar1 = "end of line";
    break;
  case 0xd:
    pcVar1 = "end of file";
  }
  __snprintf(local_108,0x100,pcVar1);
LAB_005fb721:
  FUN_005fb3c6(param_1,param_3,param_2,"syntax error : unexpected %s",local_108);
  return;
}

