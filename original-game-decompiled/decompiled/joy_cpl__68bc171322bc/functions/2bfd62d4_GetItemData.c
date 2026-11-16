
/* ==== CListCtrl::GetItemData @ 2bfd62d4 ==== 
 * signature: ulong __thiscall GetItemData(CListCtrl * this, int param_1)
 * body: 2bfd62d4-2bfd6317
 * note: Library Function - Single Match  public: unsigned long __thiscall CListCtrl::GetItemData(int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CListCtrl::GetItemData(int)const 
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CListCtrl::GetItemData(CListCtrl *this,int param_1)

{
  undefined4 local_28;
  int local_24;
  ulong local_8;
  
  _memset(&local_28,0,0x24);
  local_24 = param_1;
  local_28 = 4;
  SendMessageA(*(HWND *)(this + 0x1c),0x1005,0,(LPARAM)&local_28);
  return local_8;
}


