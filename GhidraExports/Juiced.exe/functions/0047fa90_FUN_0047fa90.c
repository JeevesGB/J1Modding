// FUN_0047fa90 at 0047fa90

void __fastcall FUN_0047fa90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  
  switch(param_2) {
  case 1:
    *param_1 = 700;
    *in_EAX = 799;
    return;
  case 2:
    *param_1 = 600;
    *in_EAX = 699;
    return;
  case 3:
    *param_1 = 500;
    *in_EAX = 599;
    return;
  case 4:
    *param_1 = 400;
    *in_EAX = 499;
    return;
  case 5:
    *param_1 = 300;
    *in_EAX = 399;
    return;
  case 6:
    *param_1 = 200;
    *in_EAX = 299;
    return;
  case 7:
    *param_1 = 0;
    *in_EAX = 199;
    return;
  case 8:
    *param_1 = 0;
    *in_EAX = 1000;
    return;
  default:
    *param_1 = 800;
    *in_EAX = 0x4b0;
    return;
  }
}

