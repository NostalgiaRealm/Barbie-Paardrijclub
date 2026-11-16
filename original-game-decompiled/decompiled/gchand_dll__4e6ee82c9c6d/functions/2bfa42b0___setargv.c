
/* ==== __setargv @ 2bfa42b0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 2bfa42b0-2bfa434a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_2bfb3920,0x104);
  _DAT_2bfb0914 = &DAT_2bfb3920;
  pbVar2 = &DAT_2bfb3920;
  if (*DAT_2bfb4bc0 != 0) {
    pbVar2 = DAT_2bfb4bc0;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_2bfa2510(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_2bfb08fc = puVar1;
  _DAT_2bfb08f8 = local_8 + -1;
  return local_8 + -1;
}


