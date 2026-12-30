// FUN_0057c920 at 0057c920

int FUN_0057c920(int param_1)

{
  int iVar1;
  byte bVar2;
  byte *pbVar4;
  uint uVar5;
  char cVar3;
  
  iVar1 = _rand();
  uVar5 = 0;
  pbVar4 = (byte *)(param_1 + 0x6d);
  *(char *)(param_1 + 0x6c) = (char)(iVar1 % 0x5d) + '!';
  do {
    bVar2 = *(byte *)(param_1 + 0x6c);
    uVar5 = uVar5 ^ ((uint)(pbVar4 + (-0x6c - param_1)) ^ (uint)pbVar4[-1] ^ (uint)bVar2) & 1 ^
                    (uint)((char)pbVar4[-1] < (char)bVar2) ^ (uint)((char)bVar2 < 'O');
    iVar1 = _rand();
    cVar3 = (char)(iVar1 % 0x5d);
    bVar2 = cVar3 + 0x21;
    *pbVar4 = bVar2;
    if (uVar5 == 0) {
      if ((bVar2 & 1) != 0) goto LAB_0057c996;
    }
    else if ((bVar2 & 1) == 0) {
LAB_0057c996:
      *pbVar4 = cVar3 + 0x22;
    }
    pbVar4 = pbVar4 + 1;
    if (7 < (int)(pbVar4 + (-0x6c - param_1))) {
      return iVar1 / 0x5d;
    }
  } while( true );
}

