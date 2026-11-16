
/* ==== FUN_00421888 @ 00421888 ==== 
 * signature: undefined4 __register FUN_00421888(int param_1)
 * body: 00421888-0042189d
 */

undefined4 FUN_00421888(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80000005;
  if (*(char *)(param_1 + 0x116) == '\x02') {
    uVar1 = 0x8000000c;
  }
  return uVar1;
}


