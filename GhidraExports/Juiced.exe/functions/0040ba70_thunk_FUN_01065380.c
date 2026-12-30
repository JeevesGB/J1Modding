// thunk_FUN_01065380 at 0040ba70

undefined4 * __fastcall thunk_FUN_01065380(undefined4 param_1,undefined4 *param_2)

{
  undefined4 in_EAX;
  
  FUN_0040b140(param_1,in_EAX,0,0);
  param_2[4] = 0xffffffff;
  param_2[5] = 0xffffffff;
  param_2[10] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *param_2 = &PTR_FUN_006eda44;
  return param_2;
}

