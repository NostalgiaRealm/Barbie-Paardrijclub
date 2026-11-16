
/* ==== SetItem @ 2bfd61b9 ==== 
 * signature: undefined __thiscall SetItem(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 2bfd61b9-2bfd6209
 * note: Library Function - Multiple Matches With Same Base Name  public: int __thiscall CListCtrl::SetItem(int,int,unsigned int,char const *,int,unsigned int,unsigned int,long)  public: int __thiscall CTreeCtrl::SetItem(struct _TREEITEM *,unsigned int,char const *,int,int,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CListCtrl::SetItem(int,int,unsigned int,char const *,int,unsigned
   int,unsigned int,long)
    public: int __thiscall CTreeCtrl::SetItem(struct _TREEITEM *,unsigned int,char const
   *,int,int,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

void __thiscall
SetItem(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_28 = param_3;
  local_24 = param_1;
  local_20 = param_2;
  local_18 = param_7;
  local_1c = param_6;
  local_14 = param_4;
  local_c = param_5;
  local_8 = param_8;
  SendMessageA(*(HWND *)((int)this + 0x1c),0x1006,0,(LPARAM)&local_28);
  return;
}


