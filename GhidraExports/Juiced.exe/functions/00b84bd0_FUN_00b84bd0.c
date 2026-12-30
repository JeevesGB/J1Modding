// FUN_00b84bd0 at 00b84bd0

void FUN_00b84bd0(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_18;
  uint local_14;
  
  uVar4 = (*param_1 >> 0x1d) + *param_1 * 8;
  uVar3 = (param_1[1] >> 0x1d) + param_1[1] * 8;
  if (param_3 == 0) {
    uVar1 = uVar4 ^ param_2[0x1e];
    uVar2 = ((uVar4 ^ param_2[0x1f]) >> 4) + (uVar4 ^ param_2[0x1f]) * 0x10000000;
    uVar2 = uVar3 ^ *(uint *)(&DAT_01034758 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0x1c];
    uVar1 = ((uVar2 ^ param_2[0x1d]) >> 4) + (uVar2 ^ param_2[0x1d]) * 0x10000000;
    uVar1 = uVar4 ^ *(uint *)(&DAT_01034758 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar1 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x1a];
    uVar3 = ((uVar1 ^ param_2[0x1b]) >> 4) + (uVar1 ^ param_2[0x1b]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0x18];
    uVar3 = ((uVar2 ^ param_2[0x19]) >> 4) + (uVar2 ^ param_2[0x19]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x16];
    uVar3 = ((uVar1 ^ param_2[0x17]) >> 4) + (uVar1 ^ param_2[0x17]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0x14];
    uVar3 = ((uVar2 ^ param_2[0x15]) >> 4) + (uVar2 ^ param_2[0x15]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x12];
    uVar3 = ((uVar1 ^ param_2[0x13]) >> 4) + (uVar1 ^ param_2[0x13]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0x10];
    uVar3 = ((uVar2 ^ param_2[0x11]) >> 4) + (uVar2 ^ param_2[0x11]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0xe];
    uVar3 = ((uVar1 ^ param_2[0xf]) >> 4) + (uVar1 ^ param_2[0xf]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0xc];
    uVar3 = ((uVar2 ^ param_2[0xd]) >> 4) + (uVar2 ^ param_2[0xd]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[10];
    uVar3 = ((uVar1 ^ param_2[0xb]) >> 4) + (uVar1 ^ param_2[0xb]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[8];
    uVar3 = ((uVar2 ^ param_2[9]) >> 4) + (uVar2 ^ param_2[9]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[6];
    uVar3 = ((uVar1 ^ param_2[7]) >> 4) + (uVar1 ^ param_2[7]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[4];
    uVar3 = ((uVar2 ^ param_2[5]) >> 4) + (uVar2 ^ param_2[5]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[2];
    uVar3 = ((uVar1 ^ param_2[3]) >> 4) + (uVar1 ^ param_2[3]) * 0x10000000;
    local_14 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
               *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
               *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
               *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = local_14 ^ *param_2;
    uVar3 = ((local_14 ^ param_2[1]) >> 4) + (local_14 ^ param_2[1]) * 0x10000000;
    local_18 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
               *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
               *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
               *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
  }
  else {
    uVar1 = uVar4 ^ *param_2;
    uVar2 = ((uVar4 ^ param_2[1]) >> 4) + (uVar4 ^ param_2[1]) * 0x10000000;
    uVar2 = uVar3 ^ *(uint *)(&DAT_01034758 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[2];
    uVar1 = ((uVar2 ^ param_2[3]) >> 4) + (uVar2 ^ param_2[3]) * 0x10000000;
    uVar1 = uVar4 ^ *(uint *)(&DAT_01034758 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar1 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[4];
    uVar3 = ((uVar1 ^ param_2[5]) >> 4) + (uVar1 ^ param_2[5]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[6];
    uVar3 = ((uVar2 ^ param_2[7]) >> 4) + (uVar2 ^ param_2[7]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[8];
    uVar3 = ((uVar1 ^ param_2[9]) >> 4) + (uVar1 ^ param_2[9]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[10];
    uVar3 = ((uVar2 ^ param_2[0xb]) >> 4) + (uVar2 ^ param_2[0xb]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0xc];
    uVar3 = ((uVar1 ^ param_2[0xd]) >> 4) + (uVar1 ^ param_2[0xd]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0xe];
    uVar3 = ((uVar2 ^ param_2[0xf]) >> 4) + (uVar2 ^ param_2[0xf]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x10];
    uVar3 = ((uVar1 ^ param_2[0x11]) >> 4) + (uVar1 ^ param_2[0x11]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0x12];
    uVar3 = ((uVar2 ^ param_2[0x13]) >> 4) + (uVar2 ^ param_2[0x13]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x14];
    uVar3 = ((uVar1 ^ param_2[0x15]) >> 4) + (uVar1 ^ param_2[0x15]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0x16];
    uVar3 = ((uVar2 ^ param_2[0x17]) >> 4) + (uVar2 ^ param_2[0x17]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x18];
    uVar3 = ((uVar1 ^ param_2[0x19]) >> 4) + (uVar1 ^ param_2[0x19]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar2 ^ param_2[0x1a];
    uVar3 = ((uVar2 ^ param_2[0x1b]) >> 4) + (uVar2 ^ param_2[0x1b]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar1 ^ param_2[0x1c];
    uVar3 = ((uVar1 ^ param_2[0x1d]) >> 4) + (uVar1 ^ param_2[0x1d]) * 0x10000000;
    local_14 = uVar2 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
               *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
               *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
               *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = local_14 ^ param_2[0x1e];
    uVar3 = ((local_14 ^ param_2[0x1f]) >> 4) + (local_14 ^ param_2[0x1f]) * 0x10000000;
    local_18 = uVar1 ^ *(uint *)(&DAT_01034758 + (uVar4 & 0xfc)) ^
               *(uint *)(&DAT_01034958 + ((int)uVar4 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034b58 + (uVar4 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034d58 + (uVar4 >> 0x18 & 0xfc)) ^
               *(uint *)(&DAT_01034858 + (uVar3 & 0xfc)) ^
               *(uint *)(&DAT_01034a58 + ((int)uVar3 >> 8 & 0xfc)) ^
               *(uint *)(&DAT_01034c58 + (uVar3 >> 0x10 & 0xfc)) ^
               *(uint *)(&DAT_01034e58 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
  }
  *param_1 = (local_14 >> 3) + local_14 * 0x20000000;
  param_1[1] = (local_18 >> 3) + local_18 * 0x20000000;
  return;
}

