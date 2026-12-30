// __hextodec at 00da1845

/* Library Function - Single Match
    __hextodec
   
   Library: Visual Studio 2003 Release */

uint __hextodec(void)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_00fc0fa4 < 2) {
    uVar1 = (byte)PTR_DAT_00fc10e8[in_EAX * 2] & 4;
  }
  else {
    uVar1 = __isctype(in_EAX,4);
  }
  if (uVar1 == 0) {
    in_EAX = (in_EAX & 0xffffffdf) - 7;
  }
  return in_EAX;
}

