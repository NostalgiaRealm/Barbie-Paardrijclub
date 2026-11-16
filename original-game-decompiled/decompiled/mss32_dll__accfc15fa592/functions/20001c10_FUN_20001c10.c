
/* ==== FUN_20001c10 @ 20001c10 ==== 
 * signature: undefined4 __stdcall FUN_20001c10(void)
 * body: 20001c10-20001cdd
 */

undefined4 FUN_20001c10(void)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = _AIL_ms_count_0();
  uVar1 = (int)uVar2 - DAT_2003e920;
  if (DAT_20034108 == 1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s____02d___02d___02d___03d___s_200347c4,
               (uint)(ushort)((ulonglong)uVar1 / 3600000),
               (uint)(ushort)(((ulonglong)uVar1 / 60000) % 0x3c),
               (int)(((ulonglong)uVar1 / 1000) % 0x3c),uVar1 % 1000,0x20034140);
    return 1;
  }
  FID_conflict__fwprintf
            (DAT_2003e91c,(wchar_t *)&DAT_200347e4,s__20034110,
             (int)&DAT_20034141 - (uint)DAT_20034108);
  return 1;
}


