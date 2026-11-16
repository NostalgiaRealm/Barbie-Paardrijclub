
/* ==== FUN_0042cf00 @ 0042cf00 ==== 
 * signature: undefined4 __register FUN_0042cf00(LPCSTR param_1)
 * body: 0042cf00-0042cf13
 */

undefined4 FUN_0042cf00(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0042ce54(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}


