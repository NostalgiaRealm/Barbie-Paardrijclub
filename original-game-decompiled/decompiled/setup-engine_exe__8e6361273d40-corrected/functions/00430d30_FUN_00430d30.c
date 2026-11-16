
/* ==== FUN_00430d30 @ 00430d30 ==== 
 * signature: undefined4 __register FUN_00430d30(uint * param_1, uint param_2)
 * body: 00430d30-00430d4c
 */

undefined4 FUN_00430d30(uint *param_1,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_1[1] % (ulonglong)param_2 << 0x20 | (ulonglong)*param_1;
  *param_1 = (uint)(uVar1 / param_2);
  param_1[1] = param_1[1] / param_2;
  return (int)(uVar1 % (ulonglong)param_2);
}


