// FUN_0059b7a0 at 0059b7a0

undefined4 * FUN_0059b7a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  
  *param_1 = *in_EAX;
  iVar1 = in_EAX[1];
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0041d503();
    return puVar2;
  }
  return param_1;
}

