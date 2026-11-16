
/* ==== CGdiObject::FromHandle @ 0041fabe ==== 
 * signature: CGdiObject * __stdcall FromHandle(void * param_1)
 * body: 0041fabe-0041fad5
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
  pCVar1 = CHandleMap::FromHandle(this,param_1);
  return (CGdiObject *)pCVar1;
}


