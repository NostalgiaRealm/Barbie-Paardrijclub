
/* ==== __fflush_lk @ 522380c0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 522380c0-522380fb
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_522386b0(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}


