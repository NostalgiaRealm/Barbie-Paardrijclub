
/* ==== FUN_58883a60 @ 58883a60 ==== 
 * signature: undefined4 * __stdcall FUN_58883a60(void)
 * body: 58883a60-58883aae
 */

undefined4 * FUN_58883a60(void)

{
  int iVar1;
  undefined4 *local_4;
  
  iVar1 = FUN_588859f0((int *)&local_4,0x14);
  if (iVar1 == 0) {
    *local_4 = 0;
    local_4[1] = *local_4;
    local_4[2] = 0;
    local_4[3] = 5;
    local_4[4] = FUN_58883ab0;
  }
  return local_4;
}


