
/* ==== ___tzset @ 0040de20 ==== 
 * signature: void __cdecl ___tzset(void)
 * body: 0040de20-0040de51
 * note: Library Function - Single Match  ___tzset  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 1998 Release */

void __cdecl ___tzset(void)

{
  if (DAT_0043cc44 == 0) {
    __lock(0xb);
    if (DAT_0043cc44 == 0) {
      __tzset_lk();
      DAT_0043cc44 = DAT_0043cc44 + 1;
    }
    FUN_0040dd20(0xb);
  }
  return;
}


