
/* ==== FUN_0045f664 @ 0045f664 ==== 
 * signature: undefined __register FUN_0045f664(undefined4 param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0045f664-0045f688
 */

void FUN_0045f664(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined4 extraout_EDX;
  
  if (DAT_0047f143 != '\0') {
    puVar1 = &stack0xfffffffc;
    FUN_0045f3c4(CONCAT31((int3)((uint)param_1 >> 8),1),param_2,param_3,(int)&stack0xfffffffc);
    param_3 = puVar1;
    param_2 = extraout_EDX;
  }
  FUN_0045f3c4(0,param_2,param_3,(int)&stack0xfffffffc);
  return;
}


