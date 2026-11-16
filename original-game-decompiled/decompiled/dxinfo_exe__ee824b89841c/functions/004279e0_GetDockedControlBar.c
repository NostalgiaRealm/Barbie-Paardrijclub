
/* ==== CDockBar::GetDockedControlBar @ 004279e0 ==== 
 * signature: CControlBar * __thiscall GetDockedControlBar(CDockBar * this, int param_1)
 * body: 004279e0-00427a02
 * note: Library Function - Single Match  protected: class CControlBar * __thiscall CDockBar::GetDockedControlBar(int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: class CControlBar * __thiscall CDockBar::GetDockedControlBar(int)const 
   
   Library: Visual Studio 1998 Release */

CControlBar * __thiscall CDockBar::GetDockedControlBar(CDockBar *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(this + 0x80) + param_1 * 4);
  return (CControlBar *)(((short)(uVar1 >> 0x10) == 0) - 1 & uVar1);
}


