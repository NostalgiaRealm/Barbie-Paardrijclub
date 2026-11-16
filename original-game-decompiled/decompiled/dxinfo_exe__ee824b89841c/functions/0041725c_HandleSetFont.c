
/* ==== CDialog::HandleSetFont @ 0041725c ==== 
 * signature: long __thiscall HandleSetFont(CDialog * this, uint param_1, long param_2)
 * body: 0041725c-0041727d
 * note: Library Function - Single Match  protected: long __thiscall CDialog::HandleSetFont(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CDialog::HandleSetFont(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CDialog::HandleSetFont(CDialog *this,uint param_1,long param_2)

{
  CGdiObject *pCVar1;
  long lVar2;
  
  pCVar1 = CGdiObject::FromHandle((void *)param_1);
  (**(code **)(*(int *)this + 200))(pCVar1);
  lVar2 = CWnd::Default((CWnd *)this);
  return lVar2;
}


