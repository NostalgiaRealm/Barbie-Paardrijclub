
/* ==== CToolBarCtrl::OnCreate @ 2bfd605e ==== 
 * signature: int __thiscall OnCreate(CToolBarCtrl * this, tagCREATESTRUCTA * param_1)
 * body: 2bfd605e-2bfd6087
 * note: Library Function - Single Match  protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CToolBarCtrl::OnCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CToolBarCtrl::OnCreate(CToolBarCtrl *this,tagCREATESTRUCTA *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_2bfdc039((int *)this);
  iVar2 = -1;
  if (iVar1 != -1) {
    SendMessageA(*(HWND *)(this + 0x1c),0x41e,0x14,0);
    iVar2 = 0;
  }
  return iVar2;
}


