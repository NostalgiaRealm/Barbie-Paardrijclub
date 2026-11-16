
/* ==== CListCtrl::InsertItem @ 2bfd6131 ==== 
 * signature: int __thiscall InsertItem(CListCtrl * this, uint param_1, int param_2, char * param_3, uint param_4, uint param_5, int param_6, long param_7)
 * body: 2bfd6131-2bfd617f
 * note: Library Function - Single Match  public: int __thiscall CListCtrl::InsertItem(unsigned int,int,char const *,unsigned int,unsigned int,int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CListCtrl::InsertItem(unsigned int,int,char const *,unsigned int,unsigned
   int,int,long)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CListCtrl::InsertItem
          (CListCtrl *this,uint param_1,int param_2,char *param_3,uint param_4,uint param_5,
          int param_6,long param_7)

{
  LRESULT LVar1;
  uint local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  char *local_14;
  int local_c;
  long local_8;
  
  local_28 = param_1;
  local_24 = param_2;
  local_14 = param_3;
  local_20 = 0;
  local_1c = param_4;
  local_18 = param_5;
  local_c = param_6;
  local_8 = param_7;
  LVar1 = SendMessageA(*(HWND *)(this + 0x1c),0x1007,0,(LPARAM)&local_28);
  return LVar1;
}


