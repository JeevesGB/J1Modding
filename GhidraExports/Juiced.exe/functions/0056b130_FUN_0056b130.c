// FUN_0056b130 at 0056b130

void __fastcall FUN_0056b130(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *local_4;
  
  local_4 = (byte *)0x0;
  if (2 < param_2) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
    if ((bVar1 != 0) && (bVar1 != 0xff)) {
      param_1 = param_1 + bVar1;
      param_2 = param_2 - (uint)bVar1;
    }
    if (1 < param_2) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      pbVar3 = param_1;
      pbVar4 = (byte *)0x0;
      if ((bVar1 != 0) && (bVar1 != 0xff)) {
        pbVar3 = param_1 + bVar1;
        param_2 = param_2 - (uint)bVar1;
        pbVar4 = param_1;
      }
      if (0 < param_2) {
        bVar2 = *pbVar3;
        param_2 = param_2 + -1;
        if ((bVar2 != 0) && (bVar2 != 0xff)) {
          local_4 = pbVar3 + 1;
          param_2 = param_2 - (uint)bVar2;
        }
        if (-1 < param_2) {
          FUN_0056b0f0(bVar1,pbVar4,bVar2,local_4);
        }
      }
    }
  }
  return;
}

