
/* ==== __get_fname @ 5445f720 ==== 
 * signature: undefined4 __cdecl __get_fname(int param_1)
 * body: 5445f720-5445f745
 * note: Library Function - Single Match  __get_fname  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_fname
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __get_fname(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_54467fd0;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x54467fd4);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_544680a8);
  return 0;
}


