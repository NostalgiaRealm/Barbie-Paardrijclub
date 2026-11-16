
/* ==== CDC::FromHandle @ 0041f08c ==== 
 * signature: CDC * __stdcall FromHandle(HDC__ * param_1)
 * body: 0041f08c-0041f0a3
 * note: Library Function - Single Match  public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CDC * __stdcall CDC::FromHandle(struct HDC__ *)
   
   Library: Visual Studio 1998 Release */

CDC * CDC::FromHandle(HDC__ *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHDC(1);
  pCVar1 = CHandleMap::FromHandle(this,param_1);
  return (CDC *)pCVar1;
}


