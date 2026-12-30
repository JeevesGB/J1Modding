// FUN_00519af0 at 00519af0

bool __fastcall FUN_00519af0(int param_1,undefined4 param_2)

{
  int in_EAX;
  
  switch(param_2) {
  case 1:
    return param_1 != in_EAX;
  case 2:
    return param_1 < in_EAX;
  case 3:
    return param_1 <= in_EAX;
  case 4:
    return in_EAX < param_1;
  case 5:
    return in_EAX <= param_1;
  case 6:
    return param_1 == in_EAX;
  default:
    return false;
  }
}

