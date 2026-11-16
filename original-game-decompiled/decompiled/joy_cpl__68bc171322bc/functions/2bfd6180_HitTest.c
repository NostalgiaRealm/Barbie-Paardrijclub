
/* ==== HitTest @ 2bfd6180 ==== 
 * signature: undefined __thiscall HitTest(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 2bfd6180-2bfd61b8
 * note: Library Function - Multiple Matches With Same Base Name  public: int __thiscall CListCtrl::HitTest(class CPoint,unsigned int *)const   public: struct _TREEITEM * __thiscall CTreeCtrl::HitTest(class CPoint,unsigned int *)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CListCtrl::HitTest(class CPoint,unsigned int *)const 
    public: struct _TREEITEM * __thiscall CTreeCtrl::HitTest(class CPoint,unsigned int *)const 
   
   Library: Visual Studio 1998 Release */

void __thiscall HitTest(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = param_1;
  local_10 = param_2;
  SendMessageA(*(HWND *)((int)this + 0x1c),0x1012,0,(LPARAM)&local_14);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_c;
  }
  return;
}


