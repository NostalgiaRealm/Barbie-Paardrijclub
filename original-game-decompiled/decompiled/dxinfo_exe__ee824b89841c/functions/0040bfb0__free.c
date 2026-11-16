
/* ==== _free @ 0040bfb0 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 0040bfb0-0040c01c
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_0040dd20(9);
      return;
    }
    FUN_0040dd20(9);
    HeapFree(DAT_004415b4,0,_Memory);
  }
  return;
}


