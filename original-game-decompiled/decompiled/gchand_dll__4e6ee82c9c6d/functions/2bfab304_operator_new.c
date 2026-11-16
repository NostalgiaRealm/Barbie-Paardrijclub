
/* ==== CNoTrackObject::operator_new @ 2bfab304 ==== 
 * signature: void * __stdcall operator_new(uint param_1)
 * body: 2bfab304-2bfab321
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
    FUN_2bfa6562();
  }
  return pvVar1;
}


