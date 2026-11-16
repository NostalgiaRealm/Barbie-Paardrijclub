
/* ==== _ValidateRead @ 2bf6c6b0 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 2bf6c6b0-2bf6c6cf
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}


