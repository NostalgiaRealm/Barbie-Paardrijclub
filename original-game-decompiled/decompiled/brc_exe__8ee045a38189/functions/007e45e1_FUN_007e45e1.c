
/* ==== FUN_007e45e1 @ 007e45e1 ==== 
 * signature: uint __thiscall FUN_007e45e1(void * this, uint param_1, uint param_2)
 * body: 007e45e1-007e4615
 */

uint __thiscall FUN_007e45e1(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_007e462c(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_007e46be(uVar1);
  return uVar1;
}


