
/* ==== CListBox::ItemFromPoint @ 2bfdfe86 ==== 
 * signature: uint __thiscall ItemFromPoint(CListBox * this, CPoint param_1, int * param_2)
 * body: 2bfdfe86-2bfdfebd
 * note: Library Function - Single Match  public: unsigned int __thiscall CListBox::ItemFromPoint(class CPoint,int &)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned int __thiscall CListBox::ItemFromPoint(class CPoint,int &)const 
   
   Library: Visual Studio 1998 Release */

uint __thiscall
CListBox::ItemFromPoint(CListBox *this,undefined2 param_2,undefined2 param_3,uint *param_4)

{
  uint uVar1;
  
  uVar1 = SendMessageA(*(HWND *)(this + 0x1c),0x1a9,0,CONCAT22(param_3,param_2));
  *param_4 = (uint)((short)(uVar1 >> 0x10) != 0);
  return uVar1 & 0xffff;
}


