
/* ==== ___loctotime_t @ 0040e630 ==== 
 * signature: int __cdecl ___loctotime_t(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0040e630-0040e712
 * note: Library Function - Single Match  ___loctotime_t  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___loctotime_t
   
   Library: Visual Studio 1998 Release */

int __cdecl
___loctotime_t(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  tm local_24;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar2 = *(int *)(&DAT_0043d60c + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar2 = iVar2 + 1;
  }
  ___tzset();
  local_24.tm_mon = param_2 + -1;
  local_24.tm_hour = param_4;
  iVar1 = ((param_4 + ((param_1 - 0x76dU & 0xfffffffc) + (uVar3 * 0x16d + iVar2) * 4) * 6) * 0x3c +
          param_5) * 0x3c + DAT_0043cb88 + 0x7c558180 + param_6;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_0043cb8c == 0) {
      return iVar1;
    }
    local_24.tm_year = uVar3;
    local_24.tm_yday = iVar2;
    iVar2 = __isindst(&local_24);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return iVar1 + DAT_0043cb90;
}


