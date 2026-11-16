
/* ==== RLDDICreateRGBLightingDriver @ 54441d40 ==== 
 * signature: undefined4 __stdcall RLDDICreateRGBLightingDriver(void)
 * body: 54441d40-54441db9
 */

undefined4 RLDDICreateRGBLightingDriver(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x1d40  4  RLDDICreateRGBLightingDriver */
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  uRam000060b0 = 0;
  uRam000060b4 = 0;
  uRam000060bc = local_4;
  pcRam000060c4 = FUN_54441dc0;
  pcRam000060c8 = FUN_54441fc0;
  uRam000060d0 = 0;
  uRam000060d4 = 0;
  uRam0000c154 = 0;
  uRam0000c158 = 0;
  uRam000060c0 = unaff_retaddr;
  puRam0000c15c = FUN_54446b10();
  return 0x60b0;
}


