
/* ==== __expand @ 0040cc90 ==== 
 * signature: void * __cdecl __expand(void * _Memory, size_t _NewSize)
 * body: 0040cc90-0040cd38
 * note: Library Function - Single Match  __expand  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __expand
   
   Library: Visual Studio 1998 Release */

void * __cdecl __expand(void *_Memory,size_t _NewSize)

{
  byte *pbVar1;
  int iVar2;
  LPVOID pvVar3;
  void *pvVar4;
  uint dwBytes;
  int *local_8;
  int local_4;
  
  if (0xffffffe0 < _NewSize) {
    return (void *)0x0;
  }
  if (_NewSize == 0) {
    dwBytes = 0x10;
  }
  else {
    dwBytes = _NewSize + 0xf & 0xfffffff0;
  }
  __lock(9);
  pbVar1 = (byte *)___sbh_find_block(_Memory,&local_4,(uint *)&local_8);
  if (pbVar1 != (byte *)0x0) {
    pvVar4 = (void *)0x0;
    if (dwBytes <= DAT_0043d5d4) {
      iVar2 = ___sbh_resize_block(local_4,local_8,pbVar1,dwBytes >> 4);
      if (iVar2 != 0) {
        pvVar4 = _Memory;
      }
    }
    FUN_0040dd20(9);
    return pvVar4;
  }
  FUN_0040dd20(9);
  pvVar3 = HeapReAlloc(DAT_004415b4,0x10,_Memory,dwBytes);
  return pvVar3;
}


