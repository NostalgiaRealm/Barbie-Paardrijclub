
/* ==== operator_new @ 00405a2d ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 00405a2d-00405a3a
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}


