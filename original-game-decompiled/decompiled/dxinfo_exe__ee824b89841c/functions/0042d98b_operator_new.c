
/* ==== CNoTrackObject::operator_new @ 0042d98b ==== 
 * signature: void * __stdcall operator_new(uint param_1)
 * body: 0042d98b-0042d9a8
 * note: Library Function - Single Match  public: static void * __stdcall CNoTrackObject::operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static void * __stdcall CNoTrackObject::operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * CNoTrackObject::operator_new(uint param_1)

{
  HLOCAL pvVar1;
  
  pvVar1 = LocalAlloc(0x40,param_1);
  if (pvVar1 == (HLOCAL)0x0) {
    AfxThrowResourceException();
  }
  return pvVar1;
}


