
/* ==== AIL_startup @ 20001ce0 ==== 
 * signature: undefined4 __stdcall AIL_startup(void)
 * body: 20001ce0-20001ee0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 AIL_startup(void)

{
  char cVar1;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 uVar7;
  LPHANDLE lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL bInheritHandle;
  DWORD dwOptions;
  
                    /* 0x1ce0  4  AIL_startup
                       0x1ce0  184  _AIL_startup@0 */
  if (DAT_2003410c != 0) {
    return 0;
  }
  DAT_2003410c = 1;
  if (DAT_20034418 == 0) {
    dwOptions = 2;
    bInheritHandle = 0;
    dwDesiredAccess = 0;
    lpTargetHandle = (LPHANDLE)&DAT_2003e924;
    hTargetProcessHandle = GetCurrentProcess();
    hSourceHandle = GetCurrentThread();
    hSourceProcessHandle = GetCurrentProcess();
    DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                    dwDesiredAccess,bInheritHandle,dwOptions);
  }
  DAT_20034100 = 0;
  DAT_20034104 = 0;
  GetProfileStringA(&DAT_20034800,s_MSSDebug_200347f4,&DAT_200347ec,&DAT_2003d5c8,0x100);
  iVar2 = FUN_2000b3f0(&DAT_2003d5c8,&DAT_20034804,4);
  if (iVar2 == 0) {
    if (DAT_20034418 != 0) {
      FUN_20001ef0(6,(int *)0x0);
      return 1;
    }
    thunk_FUN_20001040();
    return 1;
  }
  GetProfileStringA(&DAT_2003481c,s_MSSSysDebug_20034810,&DAT_2003480c,&DAT_2003d6d0,8);
  iVar2 = FUN_2000b3f0(&DAT_2003d6d0,&DAT_20034820,1);
  if (iVar2 != 0) {
    DAT_20034104 = 1;
  }
  DAT_2003e91c = (FILE *)FUN_20025640(&DAT_2003d5c8,&DAT_20034824);
  if (DAT_2003e91c == (FILE *)0x0) {
    if (DAT_20034418 != 0) {
      FUN_20001ef0(6,(int *)0x0);
      return 1;
    }
    thunk_FUN_20001040();
    return 1;
  }
  _time((time_t *)&DAT_2003d6dc);
  _DAT_2003d6d8 = _localtime((time_t *)&DAT_2003d6dc);
  pcVar3 = _asctime(_DAT_2003d6d8);
  uVar4 = 0xffffffff;
  do {
    pcVar6 = pcVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = pcVar6 + -uVar4;
  pcVar6 = (char *)&DAT_2003d6e8;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar6 = pcVar6 + 1;
  }
  DAT_2003d700 = 0;
  FID_conflict__fwprintf
            (DAT_2003e91c,(wchar_t *)s__________________________________20034828,&DAT_2003d6e8);
  if (DAT_20034418 == 0) {
    thunk_FUN_20001040();
  }
  else {
    FUN_20001ef0(6,(int *)0x0);
  }
  uVar7 = _AIL_ms_count_0();
  DAT_2003e920 = (undefined4)uVar7;
  DAT_20034100 = 1;
  DAT_20034108 = 1;
  FUN_20001c10();
  DAT_20034108 = 0;
  FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_startup___20034918);
  return 1;
}


