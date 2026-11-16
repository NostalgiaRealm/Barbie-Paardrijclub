
/* ==== CGdiObject::FromHandle @ 2bfaa874 ==== 
 * signature: CGdiObject * __stdcall FromHandle(void * param_1)
 * body: 2bfaa874-2bfaa88b
 * note: Library Function - Single Match  public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CGdiObject * __stdcall CGdiObject::FromHandle(void *)
   
   Library: Visual Studio 1998 Release */

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CHandleMap *this;
  CObject *pCVar1;
  
  this = afxMapHIMAGELIST(1);
  pCVar1 = FUN_2bfa9de2(this,param_1);
  return (CGdiObject *)pCVar1;
}


