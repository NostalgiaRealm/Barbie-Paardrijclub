
/* ==== _AIL_ms_count@0 @ 20001b20 ==== 
 * signature: undefined8 __stdcall _AIL_ms_count@0(void)
 * body: 20001b20-20001b89
 */

undefined8 _AIL_ms_count_0(void)

{
  DWORD DVar1;
  undefined4 extraout_EDX;
  longlong lVar2;
  undefined8 uVar3;
  LARGE_INTEGER local_8;
  
                    /* 0x1b20  65  _AIL_ms_count@0 */
  if (DAT_2003441c != 0) {
    QueryPerformanceCounter(&local_8);
    lVar2 = __allmul(local_8.s.LowPart - DAT_2003d6c8,
                     (local_8.s.HighPart - DAT_2003d6cc) - (uint)(local_8.s.LowPart < DAT_2003d6c8),
                     1000,0);
    uVar3 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),DAT_2003d6e0,DAT_2003d6e4);
    return uVar3;
  }
  DVar1 = timeGetTime();
  return CONCAT44(extraout_EDX,DVar1);
}


