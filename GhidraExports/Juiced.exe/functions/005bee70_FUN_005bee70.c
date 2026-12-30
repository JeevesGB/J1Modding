// FUN_005bee70 at 005bee70

undefined4
FUN_005bee70(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_3;
  uVar1 = param_2;
  uVar4 = 0;
  do {
    if ((param_4 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
      iVar3 = (*(code *)(&PTR_FUN_0071d730)[uVar4])(uVar1,uVar2,&param_1);
      if ((iVar3 != 4) && (iVar3 != 5)) {
        *param_5 = iVar3;
        *param_6 = param_1;
        return 0;
      }
    }
    uVar4 = uVar4 + 1;
    if (2 < uVar4) {
      return 1;
    }
  } while( true );
}

