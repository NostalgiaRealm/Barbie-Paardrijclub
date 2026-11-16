
/* ==== __nh_malloc @ 004093e6 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 004093e6-00409411
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_00409412((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_0040bf4d(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}


