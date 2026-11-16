
/* ==== __setargv @ 5445dac0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 5445dac0-5445db5a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_544759e0,0x104);
  _DAT_54472830 = &DAT_544759e0;
  pbVar2 = &DAT_544759e0;
  if (*DAT_54476c7c != 0) {
    pbVar2 = DAT_54476c7c;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_5445fd40(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_54472818 = puVar1;
  _DAT_54472814 = local_8 + -1;
  return local_8 + -1;
}


