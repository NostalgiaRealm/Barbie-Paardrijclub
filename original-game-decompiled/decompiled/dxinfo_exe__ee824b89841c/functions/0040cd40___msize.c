
/* ==== __msize @ 0040cd40 ==== 
 * signature: size_t __cdecl __msize(void * _Memory)
 * body: 0040cd40-0040cda5
 * note: Library Function - Single Match  __msize  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __msize(void *_Memory)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  uint local_4;
  
  __lock(9);
  pbVar2 = (byte *)___sbh_find_block(_Memory,&local_8,&local_4);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_0040dd20(9);
    return (uint)bVar1 << 4;
  }
  FUN_0040dd20(9);
  SVar3 = HeapSize(DAT_004415b4,0,_Memory);
  return SVar3;
}


