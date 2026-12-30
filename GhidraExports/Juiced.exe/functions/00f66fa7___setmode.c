// __setmode at 00f66fa7

/* Library Function - Single Match
    __setmode
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmode(int _FileHandle,int _Mode)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  if ((uint)_FileHandle < 0x85d90000) {
    iVar3 = (_FileHandle & 0x1fU) * 8;
    piVar1 = (int *)((_FileHandle >> 5) * 4 + 0x427c60);
    uVar4 = (uint)*(char *)(*piVar1 + 4 + iVar3);
    if ((uVar4 & 1) != 0) {
      if (_Mode == 0x8000) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar3);
        *pbVar2 = *pbVar2 & 0x7f;
      }
      else {
        if (_Mode != 0x4000) {
          uRam004276b0 = 0x16;
          return -1;
        }
        pbVar2 = (byte *)(*piVar1 + 4 + iVar3);
        *pbVar2 = *pbVar2 | 0x80;
      }
      return (-(uint)((uVar4 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  uRam004276b0 = 9;
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
  return -1;
}

