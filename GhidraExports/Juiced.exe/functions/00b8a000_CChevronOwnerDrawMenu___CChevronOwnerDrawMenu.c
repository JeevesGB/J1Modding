// CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu at 00b8a000

/* Library Function - Single Match
    public: virtual __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu *this)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db7fc8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00b89db0(this);
  local_8 = 0xffffffff;
  FUN_00b89ba0();
  *unaff_FS_OFFSET = local_10;
  return;
}

