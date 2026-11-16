
/* ==== sub_00100912 @ 00100912 ==== 
 * signature: undefined sub_00100912(void)
 * body: 00100912-0010092d
 */

undefined4 sub_00100912(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  uVar1 = *param_1;
  *param_1 = param_2;
  UNLOCK();
  return uVar1;
}


