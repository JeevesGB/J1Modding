// FUN_005baa30 at 005baa30

void __fastcall
FUN_005baa30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *in_EAX;
  
  in_EAX[3] = param_2;
  in_EAX[4] = param_3;
  in_EAX[6] = param_5;
  in_EAX[1] = 1;
  in_EAX[2] = 0;
  in_EAX[8] = param_4;
  *in_EAX = &PTR_FUN_006fd878;
  in_EAX[9] = 0;
  return;
}

