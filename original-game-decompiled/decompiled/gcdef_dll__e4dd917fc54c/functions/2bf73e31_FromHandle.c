
/* ==== CGdiObject::FromHandle @ 2bf73e31 ==== 
 * signature: CGdiObject * __stdcall FromHandle(void * param_1)
 * body: 2bf73e31-2bf73e48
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
  pCVar1 = FUN_2bf73458(this,param_1);
  return (CGdiObject *)pCVar1;
}


