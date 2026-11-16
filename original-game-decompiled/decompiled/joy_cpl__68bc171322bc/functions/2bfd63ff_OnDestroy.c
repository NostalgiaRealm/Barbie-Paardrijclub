
/* ==== CTabCtrl::OnDestroy @ 2bfd63ff ==== 
 * signature: void __thiscall OnDestroy(CTabCtrl * this)
 * body: 2bfd63ff-2bfd6438
 * note: Library Function - Single Match  protected: void __thiscall CTabCtrl::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CTabCtrl::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CTabCtrl::OnDestroy(CTabCtrl *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)SendMessageA(*(HWND *)(this + 0x1c),0x1302,0,0);
  pvVar1 = FUN_2bfd65cb(pvVar1);
  if (pvVar1 != (void *)0x0) {
    SendMessageA(*(HWND *)(this + 0x1c),0x1303,0,0);
  }
  FUN_2bfdc039((int *)this);
  return;
}


