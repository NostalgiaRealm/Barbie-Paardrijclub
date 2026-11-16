
/* ==== FUN_00402764 @ 00402764 ==== 
 * signature: undefined4 __register FUN_00402764(uint param_1)
 * body: 00402764-00402779
 */

undefined4 FUN_00402764(uint param_1)

{
  DAT_0040e02c = DAT_0040e02c * 0x8088405 + 1;
  return (int)((ulonglong)param_1 * (ulonglong)DAT_0040e02c >> 0x20);
}


