
/* ==== CDC::Attach @ 0041f0a4 ==== 
 * signature: int __thiscall Attach(CDC * this, HDC__ * param_1)
 * body: 0041f0a4-0041f0df
 * note: Library Function - Single Match  public: int __thiscall CDC::Attach(struct HDC__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CDC::Attach(struct HDC__ *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDC::Attach(CDC *this,HDC__ *param_1)

{
  CHandleMap *this_00;
  void **ppvVar1;
  
  if (param_1 != (HDC__ *)0x0) {
    this_00 = afxMapHDC(1);
    *(HDC__ **)(this + 4) = param_1;
    ppvVar1 = CMapPtrToPtr::operator[]((CMapPtrToPtr *)this_00,param_1);
    *ppvVar1 = this;
    (**(code **)(*(int *)this + 0x14))(*(undefined4 *)(this + 4));
  }
  return (uint)(param_1 != (HDC__ *)0x0);
}


