
/* ==== __setargv @ 100038b0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100038b0-1000394a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10007098,0x104);
  _DAT_1000625c = &DAT_10007098;
  pbVar2 = &DAT_10007098;
  if (*DAT_10008330 != 0) {
    pbVar2 = DAT_10008330;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10004560(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10006244 = puVar1;
  _DAT_10006240 = local_8 + -1;
  return local_8 + -1;
}


