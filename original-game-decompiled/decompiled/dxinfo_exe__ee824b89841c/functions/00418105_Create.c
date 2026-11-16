
/* ==== CWnd::Create @ 00418105 ==== 
 * signature: int __thiscall Create(CWnd * this, char * param_1, char * param_2, ulong param_3, tagRECT * param_4, CWnd * param_5, uint param_6, CCreateContext * param_7)
 * body: 00418105-00418153
 * note: Library Function - Single Match  public: virtual int __thiscall CWnd::Create(char const *,char const *,unsigned long,struct tagRECT const &,class CWnd *,unsigned int,struct CCreateContext *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::Create(char const *,char const *,unsigned long,struct
   tagRECT const &,class CWnd *,unsigned int,struct CCreateContext *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CWnd::Create(CWnd *this,char *param_1,char *param_2,ulong param_3,tagRECT *param_4,CWnd *param_5,
            uint param_6,CCreateContext *param_7)

{
  HWND__ *pHVar1;
  int iVar2;
  
  if (param_5 == (CWnd *)0x0) {
    pHVar1 = (HWND__ *)0x0;
  }
  else {
    pHVar1 = *(HWND__ **)(param_5 + 0x1c);
  }
  iVar2 = CreateEx(this,0,param_1,param_2,param_3 | 0x40000000,param_4->left,param_4->top,
                   param_4->right - param_4->left,param_4->bottom - param_4->top,pHVar1,
                   (HMENU__ *)param_6,param_7);
  return iVar2;
}


