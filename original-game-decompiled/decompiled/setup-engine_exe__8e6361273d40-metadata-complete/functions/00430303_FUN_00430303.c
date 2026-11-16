
/* ==== FUN_00430303 @ 00430303 ==== 
 * signature: undefined __register FUN_00430303(int param_1, undefined4 param_2, char param_3)
 * body: 00430303-0043030f
 */

void FUN_00430303(int param_1,undefined4 param_2,char param_3)

{
  int unaff_EBX;
  
  *(char *)(param_1 + 0x11890) = *(char *)(param_1 + 0x11890) + param_3;
  *(char *)(unaff_EBX + 0x4452ff10) = *(char *)(unaff_EBX + 0x4452ff10) + param_3;
  return;
}


