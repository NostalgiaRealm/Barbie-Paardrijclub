
/* ==== CControlBar::CalcFixedLayout @ 00424db7 ==== 
 * signature: CSize __thiscall CalcFixedLayout(CControlBar * this, int param_1, int param_2)
 * body: 00424db7-00424e0a
 * note: Library Function - Single Match  public: virtual class CSize __thiscall CControlBar::CalcFixedLayout(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class CSize __thiscall CControlBar::CalcFixedLayout(int,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CControlBar::CalcFixedLayout(CControlBar *this,int param_1,int param_2)

{
  int in_stack_0000000c;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_2 == 0) || (in_stack_0000000c == 0)) {
    local_c = 0;
  }
  else {
    local_c = 0x7fff;
  }
  if ((param_2 == 0) || (in_stack_0000000c != 0)) {
    local_8 = 0;
  }
  else {
    local_8 = 0x7fff;
  }
  *(undefined4 *)param_1 = local_c;
  *(undefined4 *)(param_1 + 4) = local_8;
  return param_1;
}


