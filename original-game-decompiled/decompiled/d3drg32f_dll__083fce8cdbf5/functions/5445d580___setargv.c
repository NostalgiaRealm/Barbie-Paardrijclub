
/* ==== __setargv @ 5445d580 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 5445d580-5445d61a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_544699a0,0x104);
  _DAT_544667f0 = &DAT_544699a0;
  pbVar2 = &DAT_544699a0;
  if (*DAT_5446ac3c != 0) {
    pbVar2 = DAT_5446ac3c;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_5445f800(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_544667d8 = puVar1;
  _DAT_544667d4 = local_8 + -1;
  return local_8 + -1;
}


