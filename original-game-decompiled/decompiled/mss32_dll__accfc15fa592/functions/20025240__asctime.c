
/* ==== _asctime @ 20025240 ==== 
 * signature: char * __cdecl _asctime(tm * _Tm)
 * body: 20025240-200252fc
 * note: Library Function - Single Match  _asctime  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _asctime
   
   Library: Visual Studio 1998 Release */

char * __cdecl _asctime(tm *_Tm)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar1 = _Tm->tm_wday;
  iVar2 = _Tm->tm_mon;
  pcVar4 = &DAT_2003e6e0;
  do {
    pcVar5 = pcVar4;
    iVar3 = iVar6 + iVar1 * 3;
    iVar6 = iVar6 + 1;
    *pcVar5 = "SunMonTueWedThuFriSat"[iVar3];
    pcVar5[4] = "SunMonTueWedThuFriSat"[iVar6 + iVar2 * 3 + 0x17];
    pcVar4 = pcVar5 + 1;
  } while (iVar6 < 3);
  pcVar5[1] = ' ';
  pcVar5[5] = ' ';
  pcVar4 = store_dt(pcVar5 + 6,_Tm->tm_mday);
  *pcVar4 = ' ';
  pcVar4 = store_dt(pcVar4 + 1,_Tm->tm_hour);
  *pcVar4 = ':';
  pcVar4 = store_dt(pcVar4 + 1,_Tm->tm_min);
  *pcVar4 = ':';
  pcVar4 = store_dt(pcVar4 + 1,_Tm->tm_sec);
  *pcVar4 = ' ';
  pcVar4 = store_dt(pcVar4 + 1,_Tm->tm_year / 100 + 0x13);
  pcVar4 = store_dt(pcVar4,_Tm->tm_year % 100);
  *pcVar4 = '\n';
  pcVar4[1] = '\0';
  return &DAT_2003e6e0;
}


