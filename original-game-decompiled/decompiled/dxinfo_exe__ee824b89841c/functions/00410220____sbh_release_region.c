
/* ==== ___sbh_release_region @ 00410220 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 00410220-0041027d
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_0043d5cc == param_1) {
    PTR_LOOP_0043d5cc = param_1[1];
  }
  if (param_1 != &PTR_LOOP_0043cdb8) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_004415b4,0,param_1);
    return;
  }
  DAT_0043d5c8 = 0;
  return;
}


