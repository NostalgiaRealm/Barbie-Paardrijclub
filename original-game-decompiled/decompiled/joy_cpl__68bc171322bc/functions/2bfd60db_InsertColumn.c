
/* ==== CListCtrl::InsertColumn @ 2bfd60db ==== 
 * signature: int __thiscall InsertColumn(CListCtrl * this, int param_1, char * param_2, int param_3, int param_4, int param_5)
 * body: 2bfd60db-2bfd6130
 * note: Library Function - Single Match  public: int __thiscall CListCtrl::InsertColumn(int,char const *,int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CListCtrl::InsertColumn(int,char const *,int,int,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CListCtrl::InsertColumn
          (CListCtrl *this,int param_1,char *param_2,int param_3,int param_4,int param_5)

{
  LRESULT LVar1;
  uint local_1c;
  int local_18;
  int local_14;
  char *local_10;
  int local_8;
  
  local_10 = param_2;
  local_18 = param_3;
  local_1c = 5;
  if (param_4 != -1) {
    local_1c = 7;
    local_14 = param_4;
  }
  if (param_5 != -1) {
    local_1c = local_1c | 8;
    local_8 = param_5;
  }
  LVar1 = SendMessageA(*(HWND *)(this + 0x1c),0x101b,param_1,(LPARAM)&local_1c);
  return LVar1;
}


