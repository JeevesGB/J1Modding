// FUN_006a1c20 at 006a1c20

void FUN_006a1c20(int *param_1,int param_2,void *param_3,long param_4,size_t param_5)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  
  iVar2 = _fseek(*(FILE **)(param_2 + 0xc),param_4,0);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x41;
    (*(code *)*puVar1)(param_1);
  }
  sVar3 = _fwrite(param_3,1,param_5,*(FILE **)(param_2 + 0xc));
  if (sVar3 != param_5) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x42;
    (*(code *)*puVar1)(param_1);
  }
  return;
}

