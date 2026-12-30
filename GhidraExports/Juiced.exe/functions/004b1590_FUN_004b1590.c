// FUN_004b1590 at 004b1590

void __fastcall FUN_004b1590(int param_1)

{
  char *in_EAX;
  
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    in_EAX[0] = 'T';
    in_EAX[1] = 'K';
    in_EAX[2] = '\0';
    return;
  case 2:
    builtin_strncpy(in_EAX,"Biggi",6);
    return;
  case 3:
    builtin_strncpy(in_EAX,"Sue",4);
    return;
  case 4:
    builtin_strncpy(in_EAX,"Maria",6);
    return;
  case 5:
    builtin_strncpy(in_EAX,"Jack",5);
    return;
  case 6:
    builtin_strncpy(in_EAX,"Melody",7);
    return;
  case 7:
    builtin_strncpy(in_EAX,"Poppa",6);
    return;
  case 8:
    builtin_strncpy(in_EAX,"Carlos",7);
  }
  return;
}

