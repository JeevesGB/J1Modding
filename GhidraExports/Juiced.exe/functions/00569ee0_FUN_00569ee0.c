// FUN_00569ee0 at 00569ee0

long __fastcall FUN_00569ee0(undefined4 param_1,int param_2,long param_3)

{
  byte *_Str;
  char *in_EAX;
  long lVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 local_8 [8];
  
  iVar2 = 5;
  bVar4 = true;
  pcVar3 = "ping";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *in_EAX == *pcVar3;
    in_EAX = in_EAX + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return *(long *)(param_2 + 0x1c);
  }
  iVar2 = FUN_0057e1a0(local_8);
  if ((iVar2 != 0) && (_Str = *(byte **)(iVar2 + 4), _Str != (byte *)0x0)) {
    iVar2 = _isdigit((uint)*_Str);
    if (iVar2 != 0) {
      lVar1 = _atol((char *)_Str);
      return lVar1;
    }
  }
  return param_3;
}

