
/* ==== FUN_0040a67a @ 0040a67a ==== 
 * signature: uint __thiscall FUN_0040a67a(void * this, uint param_1, uint param_2)
 * body: 0040a67a-0040a6ae
 */

uint __thiscall FUN_0040a67a(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_0040a6c5(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_0040a757(uVar1);
  return uVar1;
}


