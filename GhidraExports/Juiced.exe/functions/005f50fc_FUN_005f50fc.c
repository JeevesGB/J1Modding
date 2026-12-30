// FUN_005f50fc at 005f50fc

undefined4 * __thiscall FUN_005f50fc(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_005ec69f(param_2,0,1);
  uVar1 = param_1[0x11] + 1 & 0xfffffffe;
  iVar3 = uVar1 - (param_1[0xf] & 0xfffffffe);
  param_1[0x23] = uVar1;
  *param_1 = &PTR_FUN_006cf380;
  param_1[0x21] = param_1[0xf] & 0xfffffffe;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = iVar3;
  param_1[0x28] = 0;
  param_1[0x29] = 1;
  iVar2 = FUN_004eea60(iVar3 * 0x10);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00418260(iVar2,0x10,iVar3,FUN_0068bf5c);
  }
  param_1[0x20] = iVar2;
  if (iVar2 == 0) {
    param_1[0x29] = 0;
  }
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0x32595559) {
LAB_005f51d1:
    param_1[0x2a] = 0;
    param_1[0x2b] = 8;
  }
  else {
    if (iVar2 != 0x42475247) {
      if (iVar2 == 0x47424752) goto LAB_005f51d1;
      if (iVar2 != 0x59565955) {
        return param_1;
      }
    }
    param_1[0x2a] = 8;
    param_1[0x2b] = 0;
  }
  return param_1;
}

