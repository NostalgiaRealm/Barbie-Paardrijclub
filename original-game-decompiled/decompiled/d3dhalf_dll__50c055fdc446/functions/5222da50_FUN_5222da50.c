
/* ==== FUN_5222da50 @ 5222da50 ==== 
 * signature: undefined4 __cdecl FUN_5222da50(undefined4 param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 5222da50-5222dac2
 */

undefined4 __cdecl
FUN_5222da50(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_48 [18];
  
  do {
    iVar1 = DDInternalLock(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 4),local_48);
  } while (iVar1 == -0x7789fde4);
  if (iVar1 != 0) {
    return 0x887602c8;
  }
  *param_4 = *(undefined4 *)(param_2 + 0x1c);
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  *param_3 = 0x14;
  param_3[3] = *(undefined4 *)(param_2 + 0x14);
  param_3[4] = local_48[0];
  param_3[1] = 4;
  return 0;
}


