
/* ==== RLDDICreateRGBLightingDriver @ 54441e90 ==== 
 * signature: undefined4 __stdcall RLDDICreateRGBLightingDriver(void)
 * body: 54441e90-54441f09
 */

undefined4 RLDDICreateRGBLightingDriver(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x1e90  4  RLDDICreateRGBLightingDriver */
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  uRam000060b0 = 0;
  uRam000060b4 = 0;
  uRam000060bc = local_4;
  pcRam000060c4 = FUN_54441f10;
  pcRam000060c8 = FUN_54442110;
  uRam000060d0 = 0;
  uRam000060d4 = 0;
  uRam0000c154 = 0;
  uRam0000c158 = 0;
  uRam000060c0 = unaff_retaddr;
  puRam0000c15c = FUN_54446c60();
  return 0x60b0;
}


